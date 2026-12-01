// rea decompile_all
// name: FUN_0034f200
// address: 0x34f200
// body: available
// range: 0x34f200-0x34f547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34f544 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034f200(undefined8 param_1,undefined4 param_2,uint *param_3,long param_4,int param_5,
            uint *param_6,int *param_7,long param_8,undefined8 param_9,undefined8 param_10,
            int *param_11,long param_12,int param_13,int param_14)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  int *piVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 local_b4;
  undefined **local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  undefined4 *puStack_98;
  undefined ***local_90;
  undefined **local_80;
  undefined4 *puStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_3;
  local_b4 = param_2;
  if (uVar2 == 0) {
LAB_0034f318:
    param_3 = param_3 + 2;
LAB_0034f31c:
    puVar17 = param_6 + 2;
    puStack_a8 = &local_b4;
    local_60 = &local_80;
    local_a0 = &param_13;
    puStack_98 = &param_14;
    puVar14 = *(uint **)puVar17;
    if ((int)*param_6 < 6) {
      puVar14 = puVar17;
    }
    local_80 = &PTR_FUN_004964f0;
    local_b0 = &PTR_FUN_00496538;
    local_90 = &local_b0;
    puStack_78 = puStack_a8;
    uVar6 = FUN_0034f548(param_1,param_3,puVar14);
    if (&local_b0 == local_90) {
      pcVar11 = (code *)(*local_90)[4];
LAB_0034f3a4:
      (*pcVar11)(local_90);
    }
    else if (local_90 != (undefined ***)0x0) {
      pcVar11 = (code *)(*local_90)[5];
      goto LAB_0034f3a4;
    }
    if (&local_80 == local_60) {
      pcVar11 = (code *)(*local_60)[4];
LAB_0034f3d4:
      (*pcVar11)();
    }
    else if (local_60 != (undefined ***)0x0) {
      pcVar11 = (code *)(*local_60)[5];
      goto LAB_0034f3d4;
    }
    if ((uVar6 & 1) != 0) {
      iVar8 = param_13 + 0x8000 >> 0x10;
      if (0x7ffeffff < param_13) {
        iVar8 = 0x7fff;
      }
      lVar10 = 0;
      uVar6 = (ulong)*param_6;
      if ((int)*param_6 < 6) goto LAB_0034f468;
LAB_0034f498:
      puVar14 = *(uint **)(param_6 + 2);
      if ((uint)uVar6 < 8) goto LAB_0034f47c;
LAB_0034f4a4:
      uVar15 = uVar6 & 0xfffffff8;
      puVar16 = puVar14 + 4;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar7 = uVar15;
      do {
        puVar1 = puVar16 + -4;
        puVar4 = puVar16 + -2;
        puVar5 = puVar16 + 2;
        uVar9 = *(undefined8 *)puVar16;
        uVar7 = uVar7 - 8;
        puVar16 = puVar16 + 8;
        iVar18 = (int)*(undefined8 *)puVar1 * iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar19;
        iVar20 = (int)*(undefined8 *)puVar4 * iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
        iVar22 = (int)uVar9 * iVar22;
        iVar23 = (int)((ulong)uVar9 >> 0x20) * iVar23;
        iVar24 = (int)*(undefined8 *)puVar5 * iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar25;
      } while (uVar7 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar15 == uVar6) goto LAB_0034f504;
      do {
        lVar12 = uVar6 - uVar15;
        puVar14 = puVar14 + uVar15;
        do {
          lVar12 = lVar12 + -1;
          iVar18 = *puVar14 * iVar18;
          puVar14 = puVar14 + 1;
        } while (lVar12 != 0);
LAB_0034f504:
        if (iVar18 <= lVar10) {
LAB_0034f50c:
          uVar9 = 1;
          goto LAB_0034f518;
        }
        while( true ) {
          iVar18 = (int)((1L << ((ulong)(0xe - param_14) & 0x3f)) +
                         (long)iVar8 * (long)*(int *)(param_12 + lVar10 * 4) >>
                        ((ulong)(0xf - param_14) & 0x3f)) + param_5;
          if (iVar18 < -0x7fff) {
            iVar18 = -0x8000;
          }
          if (0x7ffe < iVar18) {
            iVar18 = 0x7fff;
          }
          *(short *)(param_4 + lVar10 * 2) = (short)iVar18;
          lVar10 = lVar10 + 1;
          uVar6 = (ulong)*param_6;
          if (5 < (int)*param_6) goto LAB_0034f498;
LAB_0034f468:
          if (0 < (int)(uint)uVar6) break;
          if (0 < lVar10) goto LAB_0034f50c;
        }
        puVar14 = puVar17;
        if (7 < (uint)uVar6) goto LAB_0034f4a4;
LAB_0034f47c:
        uVar15 = 0;
        iVar18 = 1;
      } while( true );
    }
  }
  else {
    if (param_8 < 1) {
joined_r0x0034f30c:
      if ((int)uVar2 < 6) goto LAB_0034f318;
      param_3 = *(uint **)(param_3 + 2);
      goto LAB_0034f31c;
    }
    iVar8 = (uVar2 & *param_7 >> 0x1f) + *param_7;
    uVar9 = 0;
    if ((iVar8 < 0) || ((int)uVar2 <= iVar8)) goto LAB_0034f518;
    lVar10 = 0;
    iVar18 = 0;
    do {
      if (iVar18 < 1) {
LAB_0034f2b8:
        param_11[iVar18] = iVar8;
        iVar18 = iVar18 + 1;
      }
      else if (*param_11 != iVar8) {
        lVar12 = (long)iVar18;
        piVar13 = param_11;
        if (lVar12 < 2) {
          lVar12 = 1;
        }
        do {
          piVar13 = piVar13 + 1;
          lVar12 = lVar12 + -1;
          if (lVar12 == 0) goto LAB_0034f2b8;
        } while (*piVar13 != iVar8);
      }
      lVar10 = lVar10 + 1;
    } while (((lVar10 != param_8) &&
             (iVar8 = (uVar2 & param_7[lVar10] >> 0x1f) + param_7[lVar10], -1 < iVar8)) &&
            (iVar8 < (int)uVar2));
    if (param_8 <= lVar10) {
      uVar2 = *param_3;
      goto joined_r0x0034f30c;
    }
  }
  uVar9 = 0;
LAB_0034f518:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

