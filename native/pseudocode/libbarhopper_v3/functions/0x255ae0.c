// rea decompile_all
// name: FUN_00255ae0
// address: 0x255ae0
// body: available
// range: 0x255ae0-0x255dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x255c18 to 0x25e26c FUN_0025e26c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x255db8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255ae0(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  int local_70;
  int local_6c;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar15 = *param_2;
  uVar4 = (ulong)uVar15;
  puVar6 = *(uint **)(param_2 + 2);
  if ((int)uVar15 < 6) {
    puVar6 = param_2 + 2;
  }
  if ((int)uVar15 < 1) {
    iVar14 = 1;
    iVar10 = 1;
    goto joined_r0x00255b40;
  }
  uVar7 = (ulong)(uVar15 - 1);
  if (uVar15 - 1 == 0) {
    uVar9 = 0;
    iVar14 = 1;
LAB_00255c1c:
    lVar5 = uVar4 - uVar9;
    puVar6 = puVar6 + uVar9;
    lVar8 = uVar7 - uVar9;
    do {
      if (lVar8 == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = *puVar6;
      }
      iVar14 = uVar15 * iVar14;
      lVar5 = lVar5 + -1;
      puVar6 = puVar6 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar5 != 0);
  }
  else {
    uVar11 = 0;
    uVar9 = uVar4 & 0xfffffffe;
    puVar12 = puVar6 + 1;
    iVar10 = 1;
    iVar14 = 1;
    uVar13 = uVar7;
    do {
      if (uVar13 == 0) {
        uVar15 = 1;
        if ((uVar11 | 1) != uVar7) goto LAB_00255b64;
LAB_00255bac:
        uVar2 = 1;
      }
      else {
        uVar15 = puVar12[-1];
        if ((uVar11 | 1) == uVar7) goto LAB_00255bac;
LAB_00255b64:
        uVar2 = *puVar12;
      }
      uVar11 = uVar11 + 2;
      iVar10 = uVar15 * iVar10;
      iVar14 = uVar2 * iVar14;
      puVar12 = puVar12 + 2;
      uVar13 = uVar13 - 2;
    } while (uVar11 != uVar9);
    iVar14 = iVar14 * iVar10;
    if (uVar9 != uVar4) goto LAB_00255c1c;
  }
  iVar10 = iVar14 + 7;
  if (-1 < iVar14) {
    iVar10 = iVar14;
  }
  iVar10 = iVar10 >> 3;
  if (iVar14 < 8) {
    iVar10 = 1;
  }
joined_r0x00255b40:
  local_50 = param_5;
  uStack_48 = param_3;
  if (param_6 != 0) {
    iVar17 = *(int *)(param_6 + 0x1c);
    if (iVar10 <= *(int *)(param_6 + 0x1c)) {
      iVar17 = iVar10;
    }
    if (iVar17 != 1) {
      local_68 = (undefined8 *)0x0;
      local_60 = (undefined8 *)0x0;
      local_58 = (undefined8 *)0x0;
      if (iVar17 == 0) {
        local_6c = 0;
      }
      else {
        if (iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_68 = (undefined8 *)FUN_004855e0((long)iVar17 * 0x38);
        local_6c = 0;
        local_58 = local_68 + (long)iVar17 * 7;
        local_60 = local_68;
        while( true ) {
          local_70 = 0;
          if (iVar17 != 0) {
            local_70 = (iVar14 - local_6c) / iVar17;
          }
          local_70 = local_70 + local_6c;
          if (local_60 < local_58) {
            *(int *)(local_60 + 6) = local_6c;
            *(int *)((long)local_60 + 0x34) = local_70;
            *local_60 = &PTR_FUN_00495908;
            local_60[1] = param_1;
            local_60[2] = param_2;
            local_60[3] = uStack_48;
            local_60[4] = param_4;
            local_60[5] = local_50;
            local_60 = local_60 + 7;
          }
          else {
            FUN_0025ede0(&local_68,param_1,param_2,&uStack_48,param_4,&local_50,&local_6c,&local_70)
            ;
          }
          local_6c = local_70;
          if (iVar17 == 1) break;
          iVar17 = iVar17 + -1;
        }
      }
      puVar16 = local_68;
      uVar4 = (long)local_60 - (long)local_68;
      uVar3 = FUN_003cd6d8(*(undefined8 *)(param_6 + 8));
      FUN_003d83ec(uVar3,(int)(uVar4 >> 3) * -0x49249249,0x38,puVar16);
      puVar1 = local_68;
      puVar16 = local_60;
      if (local_68 != (undefined8 *)0x0) {
        while (puVar16 != puVar1) {
          puVar16 = puVar16 + -7;
          (**(code **)*puVar16)(puVar16);
        }
        local_60 = puVar1;
        free(local_68);
      }
      return;
    }
  }
  FUN_0025e26c(param_1,param_2,param_3,param_4,param_5,0,iVar14);
  return;
}

