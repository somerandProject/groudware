// rea decompile_all
// name: FUN_00463968
// address: 0x463968
// body: available
// range: 0x463968-0x463aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00463968(ulong *param_1,int *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  
  pbVar5 = (byte *)*param_1;
  if (pbVar5 == (byte *)0x0) {
    return 0;
  }
  uVar6 = param_1[1];
  iVar4 = *param_2;
  pbVar1 = pbVar5 + uVar6;
  pbVar2 = pbVar5;
  if (pbVar5 <= pbVar1) {
    pbVar2 = pbVar1;
  }
  pbVar8 = pbVar5;
  while( true ) {
    if (pbVar1 <= pbVar8) break;
    if (((byte)(&DAT_001417b3)[*pbVar8] >> 3 & 1) == 0) {
      pbVar2 = pbVar8;
      break;
    }
    pbVar8 = pbVar8 + 1;
  }
  do {
    uVar7 = uVar6;
    if (pbVar5 + uVar7 <= pbVar2) {
      return 0;
    }
    uVar6 = uVar7 - 1;
  } while (((byte)(&DAT_001417b3)[(pbVar5 + uVar7)[-1]] >> 3 & 1) != 0);
  bVar3 = *pbVar2;
  *(bool *)param_3 = bVar3 == 0x2d;
  if (((bVar3 == 0x2d) || (*pbVar2 == 0x2b)) && (pbVar2 = pbVar2 + 1, pbVar5 + uVar7 <= pbVar2)) {
    return 0;
  }
  if (iVar4 == 0x10) {
    if (((1 < (long)(pbVar5 + (uVar6 - (long)pbVar2) + 1)) && (*pbVar2 == 0x30)) &&
       ((pbVar2[1] | 0x20) == 0x78)) {
LAB_00463a84:
      pbVar2 = pbVar2 + 2;
      if (pbVar5 + uVar7 <= pbVar2) {
        return 0;
      }
    }
    iVar4 = 0x10;
  }
  else {
    if (iVar4 != 0) {
      if (0x22 < iVar4 - 2U) {
        return 0;
      }
      goto LAB_00463adc;
    }
    if ((long)(pbVar5 + (uVar6 - (long)pbVar2) + 1) < 2) {
      if (pbVar5 + (uVar6 - (long)pbVar2) != (byte *)0x0) {
        iVar4 = 10;
        goto LAB_00463adc;
      }
      bVar3 = *pbVar2;
    }
    else {
      bVar3 = *pbVar2;
      if (bVar3 == 0x30) {
        if ((pbVar2[1] | 0x20) == 0x78) goto LAB_00463a84;
        bVar3 = 0x30;
      }
    }
    if (bVar3 == 0x30) {
      pbVar2 = pbVar2 + 1;
    }
    iVar4 = 8;
    if (bVar3 != 0x30) {
      iVar4 = 10;
    }
  }
LAB_00463adc:
  *param_1 = (ulong)pbVar2;
  param_1[1] = (long)(pbVar5 + uVar7) - (long)pbVar2;
  *param_2 = iVar4;
  return 1;
}

