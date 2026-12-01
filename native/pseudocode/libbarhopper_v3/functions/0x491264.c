// rea decompile_all
// name: FUN_00491264
// address: 0x491264
// body: available
// range: 0x491264-0x491657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x491654 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00491264(undefined8 param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  char *param2;
  char *param3;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *local_38;
  
  *(undefined1 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *param_3 = param_2;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  puVar5 = param_2 + 1;
  uVar8 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar8 = *(ulong *)(param_2 + 1);
    puVar5 = param_2 + 3;
    pbVar1 = (byte *)(uVar8 + (long)puVar5);
  }
  else {
    pbVar1 = (byte *)((long)puVar5 + uVar8);
  }
  if (uVar8 == 0) {
    return (char *)0x0;
  }
  if (*puVar5 != 0) {
    return "CIE ID is not zero";
  }
  uVar3 = puVar5[1];
  if ((byte)((byte)uVar3 | 2) != 3) {
    return "CIE version is not 1 or 3";
  }
  pbVar16 = (byte *)((long)puVar5 + 5);
  lVar9 = -5 - (long)puVar5;
  pbVar6 = pbVar16;
  do {
    local_38 = pbVar6 + 1;
    bVar2 = *pbVar6;
    lVar9 = lVar9 + -1;
    pbVar6 = local_38;
  } while (bVar2 != 0);
  lVar11 = 0;
  uVar8 = 0;
  uVar13 = 0;
  do {
    if ((long)pbVar1 - (long)local_38 == lVar11) goto LAB_004915f8;
    if (0x3f < uVar8) goto LAB_004915d0;
    pbVar6 = local_38 + lVar11;
    uVar15 = (ulong)*pbVar6 & 0x7f;
    uVar14 = uVar15 << (uVar8 & 0x3f);
    if (uVar14 >> (uVar8 & 0x3f) != uVar15) goto LAB_004915d0;
    uVar13 = uVar14 | uVar13;
    uVar8 = uVar8 + 7;
    lVar11 = lVar11 + 1;
  } while ((char)*pbVar6 < '\0');
  uVar8 = 0;
  uVar14 = 0;
  pbVar6 = local_38 + lVar11;
  *(int *)(param_3 + 5) = (int)uVar13;
  do {
    if ((long)pbVar1 - (long)local_38 == lVar11) {
      param2 = "getSLEB128";
      param3 = "truncated sleb128 expression";
      local_38 = pbVar6;
      goto LAB_00491644;
    }
    bVar2 = local_38[lVar11];
    lVar11 = lVar11 + 1;
    uVar14 = ((ulong)bVar2 & 0x7f) << (uVar8 & 0x3f) | uVar14;
    uVar8 = uVar8 + 7;
  } while ((char)bVar2 < '\0');
  uVar12 = (uint)(-1L << (uVar8 & 0x3f));
  if (((uint)((int)uVar8 - 7U < 0x39) & (bVar2 & 0x40) >> 6) == 0) {
    uVar12 = 0;
  }
  local_38 = local_38 + lVar11;
  *(uint *)((long)param_3 + 0x2c) = (uint)uVar14 | uVar12;
  if ((byte)uVar3 == 1) {
    *(byte *)((long)param_3 + 0x32) = *local_38;
    bVar2 = *pbVar16;
    local_38 = local_38 + 1;
  }
  else {
    uVar8 = 0;
    uVar13 = 0;
    pbVar10 = pbVar1 + (lVar9 - lVar11);
    pbVar7 = local_38;
    pbVar6 = local_38;
    do {
      if (pbVar10 == (byte *)0x0) goto LAB_004915f8;
      if (0x3f < uVar8) goto LAB_004915d0;
      bVar2 = *pbVar6;
      uVar15 = (ulong)bVar2 & 0x7f;
      uVar14 = uVar15 << (uVar8 & 0x3f);
      if (uVar14 >> (uVar8 & 0x3f) != uVar15) goto LAB_004915d0;
      uVar13 = uVar14 | uVar13;
      uVar8 = uVar8 + 7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar10 = pbVar10 + -1;
    } while ((char)bVar2 < '\0');
    *(char *)((long)param_3 + 0x32) = (char)uVar13;
    bVar2 = *pbVar16;
    local_38 = pbVar7;
  }
  if (bVar2 == 0x7a) {
    uVar8 = 0;
    pbVar7 = local_38;
    pbVar6 = local_38;
    do {
      if (pbVar1 == pbVar6) goto LAB_004915f8;
      if ((0x3f < uVar8) ||
         (bVar2 = *pbVar6, 0xffffffffffffffffU >> (uVar8 & 0x3f) < ((ulong)bVar2 & 0x7f)))
      goto LAB_004915d0;
      uVar8 = uVar8 + 7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while ((char)bVar2 < '\0');
    local_38 = pbVar7;
LAB_004914e8:
    switch(*pbVar16) {
    case 0x42:
      *(undefined1 *)((long)param_3 + 0x33) = 1;
      break;
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x51:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
      break;
    case 0x4c:
      pbVar16 = pbVar16 + 1;
      *(byte *)((long)param_3 + 0x19) = *local_38;
      local_38 = local_38 + 1;
      goto LAB_004914e8;
    case 0x50:
      bVar2 = *local_38;
      *(byte *)((long)param_3 + 0x1a) = bVar2;
      *(char *)((long)param_3 + 0x1b) = (char)(local_38 + 1) - (char)param_2;
      local_38 = local_38 + 1;
      uVar4 = FUN_0048fd04(param_1,&local_38,pbVar1,bVar2,0);
      param_3[4] = uVar4;
      pbVar16 = pbVar16 + 1;
      goto LAB_004914e8;
    case 0x52:
      pbVar16 = pbVar16 + 1;
      *(byte *)(param_3 + 3) = *local_38;
      local_38 = local_38 + 1;
      goto LAB_004914e8;
    case 0x53:
      *(undefined1 *)(param_3 + 6) = 1;
      pbVar16 = pbVar16 + 1;
      goto LAB_004914e8;
    case 0x7a:
      goto code_r0x00491590;
    default:
      if (*pbVar16 == 0) goto code_r0x004915a0;
    }
    pbVar16 = pbVar16 + 1;
    goto LAB_004914e8;
  }
LAB_004915a8:
  param_3[1] = (long)pbVar1 - (long)param_2;
  param_3[2] = local_38;
  return (char *)0x0;
LAB_004915f8:
  param2 = "getULEB128";
  param3 = "truncated uleb128 expression";
  goto LAB_00491644;
code_r0x004915a0:
  param_2 = (uint *)*param_3;
  goto LAB_004915a8;
code_r0x00491590:
  *(undefined1 *)((long)param_3 + 0x31) = 1;
  pbVar16 = pbVar16 + 1;
  goto LAB_004914e8;
LAB_004915d0:
  param2 = "getULEB128";
  param3 = "malformed uleb128 expression";
LAB_00491644:
  fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",param2,param3);
  fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
  abort();
}

