// rea decompile_all
// name: FUN_00291448
// address: 0x291448
// body: available
// range: 0x291448-0x29181f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x291818 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x29181c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00291448(uint *param_1,void *param_2,int *param_3,void *param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  ulong uVar20;
  int *piVar21;
  ulong uVar22;
  uint *puVar23;
  undefined8 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  undefined4 uStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  undefined4 uStack_64;
  
  uVar9 = *param_1;
  if (8 < (int)uVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar16 = (int *)thunk_FUN_004855e0(0x20);
  uVar11 = 8 - uVar9;
  if (0 < (int)uVar11) {
    uVar17 = (ulong)uVar11;
    if (uVar11 < 8) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar17 & 0xfffffff8;
      piVar21 = piVar16 + 4;
      uVar22 = uVar20;
      do {
        piVar21[-2] = 1;
        piVar21[-1] = 1;
        piVar21[-4] = 1;
        piVar21[-3] = 1;
        piVar21[2] = 1;
        piVar21[3] = 1;
        piVar21[0] = 1;
        piVar21[1] = 1;
        uVar22 = uVar22 - 8;
        piVar21 = piVar21 + 8;
      } while (uVar22 != 0);
      if (uVar20 == uVar17) goto LAB_002914f4;
    }
    lVar18 = uVar17 - uVar20;
    piVar21 = piVar16 + uVar20;
    do {
      lVar18 = lVar18 + -1;
      *piVar21 = 1;
      piVar21 = piVar21 + 1;
    } while (lVar18 != 0);
  }
LAB_002914f4:
  puVar23 = param_1 + 2;
  puVar19 = *(uint **)puVar23;
  if ((int)uVar9 < 6) {
    puVar19 = puVar23;
  }
  memcpy(piVar16 + (int)uVar11,puVar19,(long)(int)uVar9 << 2);
  iVar25 = piVar16[6];
  iVar28 = piVar16[7];
  iVar15 = piVar16[4];
  iVar29 = piVar16[5];
  iVar26 = *piVar16;
  iVar30 = piVar16[1];
  iVar27 = piVar16[2];
  iVar31 = piVar16[3];
  uStack_64 = 1;
  iStack_6c = iVar25 * iVar28;
  local_70 = iVar29 * iStack_6c;
  iStack_74 = iVar15 * local_70;
  local_78 = iVar31 * iStack_74;
  iStack_7c = iVar27 * local_78;
  local_80 = iVar30 * iStack_7c;
  local_a0 = iVar26;
  iStack_9c = iVar30;
  local_98 = iVar27;
  iStack_94 = iVar31;
  local_90 = iVar15;
  iStack_8c = iVar29;
  local_88 = iVar25;
  iStack_84 = iVar28;
  local_68 = iVar28;
  free(piVar16);
  iVar10 = *param_3;
  if (8 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar16 = (int *)thunk_FUN_004855e0(0x20);
  uVar9 = 8 - iVar10;
  if (0 < (int)uVar9) {
    uVar17 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar17 & 0xfffffff8;
      piVar21 = piVar16 + 4;
      uVar22 = uVar20;
      do {
        piVar21[-2] = 1;
        piVar21[-1] = 1;
        piVar21[-4] = 1;
        piVar21[-3] = 1;
        piVar21[2] = 1;
        piVar21[3] = 1;
        piVar21[0] = 1;
        piVar21[1] = 1;
        uVar22 = uVar22 - 8;
        piVar21 = piVar21 + 8;
      } while (uVar22 != 0);
      if (uVar20 == uVar17) goto LAB_002915f4;
    }
    lVar18 = uVar17 - uVar20;
    piVar21 = piVar16 + uVar20;
    do {
      lVar18 = lVar18 + -1;
      *piVar21 = 1;
      piVar21 = piVar21 + 1;
    } while (lVar18 != 0);
  }
LAB_002915f4:
  piVar21 = *(int **)(param_3 + 2);
  if (iVar10 < 6) {
    piVar21 = param_3 + 2;
  }
  memcpy(piVar16 + (int)uVar9,piVar21,(long)iVar10 << 2);
  iVar10 = piVar16[6];
  iVar5 = piVar16[7];
  iVar2 = piVar16[4];
  iVar6 = piVar16[5];
  iVar3 = piVar16[2];
  iVar7 = piVar16[3];
  uStack_a4 = 1;
  iStack_ac = iVar10 * iVar5;
  iVar4 = *piVar16;
  iVar8 = piVar16[1];
  local_b0 = iVar6 * iStack_ac;
  iStack_b4 = iVar2 * local_b0;
  local_b8 = iVar7 * iStack_b4;
  iStack_bc = iVar3 * local_b8;
  local_c0 = iVar8 * iStack_bc;
  local_e0 = iVar4;
  iStack_dc = iVar8;
  local_d8 = iVar3;
  iStack_d4 = iVar7;
  local_d0 = iVar2;
  iStack_cc = iVar6;
  local_c8 = iVar10;
  iStack_c4 = iVar5;
  local_a8 = iVar5;
  free(piVar16);
  if (iVar28 != iVar5) {
    uVar24 = 7;
LAB_0029171c:
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uVar14 = FUN_003da2c0(param_5);
    FUN_0029182c(&local_a0,param_2,&local_e0,param_4,&local_100,0,uVar24,uVar14);
    return;
  }
  if (iVar25 != iVar10) {
    uVar24 = 6;
    goto LAB_0029171c;
  }
  if (iVar29 != iVar6) {
    uVar24 = 5;
    goto LAB_0029171c;
  }
  if (iVar15 != iVar2) {
    uVar24 = 4;
    goto LAB_0029171c;
  }
  if (iVar31 != iVar7) {
    uVar24 = 3;
    goto LAB_0029171c;
  }
  if (iVar27 != iVar3) {
    uVar24 = 2;
    goto LAB_0029171c;
  }
  if (iVar30 != iVar8) {
    uVar24 = 1;
    goto LAB_0029171c;
  }
  if (iVar26 != iVar4) {
    uVar24 = 0;
    goto LAB_0029171c;
  }
  uVar9 = *param_1;
  uVar17 = (ulong)uVar9;
  if ((int)uVar9 < 6) {
    if ((int)uVar9 < 1) {
      iVar25 = 1;
      goto LAB_002917fc;
    }
  }
  else {
    puVar23 = *(uint **)(param_1 + 2);
  }
  if (uVar9 < 8) {
    uVar20 = 0;
    iVar25 = 1;
  }
  else {
    uVar20 = uVar17 & 0xfffffff8;
    puVar19 = puVar23 + 4;
    iVar25 = 1;
    iVar15 = 1;
    iVar26 = 1;
    iVar27 = 1;
    iVar28 = 1;
    iVar29 = 1;
    iVar30 = 1;
    iVar31 = 1;
    uVar22 = uVar20;
    do {
      puVar1 = puVar19 + -4;
      puVar12 = puVar19 + -2;
      puVar13 = puVar19 + 2;
      uVar24 = *(undefined8 *)puVar19;
      uVar22 = uVar22 - 8;
      puVar19 = puVar19 + 8;
      iVar25 = (int)*(undefined8 *)puVar1 * iVar25;
      iVar15 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar15;
      iVar26 = (int)*(undefined8 *)puVar12 * iVar26;
      iVar27 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar27;
      iVar28 = (int)uVar24 * iVar28;
      iVar29 = (int)((ulong)uVar24 >> 0x20) * iVar29;
      iVar30 = (int)*(undefined8 *)puVar13 * iVar30;
      iVar31 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) * iVar31;
    } while (uVar22 != 0);
    iVar25 = iVar28 * iVar25 * iVar30 * iVar26 * iVar29 * iVar15 * iVar31 * iVar27;
    if (uVar20 == uVar17) goto LAB_002917fc;
  }
  lVar18 = uVar17 - uVar20;
  puVar19 = puVar23 + uVar20;
  do {
    lVar18 = lVar18 + -1;
    iVar25 = *puVar19 * iVar25;
    puVar19 = puVar19 + 1;
  } while (lVar18 != 0);
LAB_002917fc:
  iVar15 = FUN_003da2c0(param_5);
  memcpy(param_4,param_2,(long)(iVar15 * iVar25));
  return;
}

