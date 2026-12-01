// rea decompile_all
// name: FUN_00268998
// address: 0x268998
// body: available
// range: 0x268998-0x268e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x268e4c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268e50 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268998(long param_1,undefined8 param_2,short *param_3,undefined8 param_4,short *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  int *__ptr;
  long lVar6;
  int iVar7;
  long lVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 *puVar19;
  long *plVar20;
  long lVar21;
  short *psVar22;
  long lVar23;
  short *psVar24;
  short *psVar25;
  short *psVar26;
  long lVar27;
  short *psVar28;
  short *local_108;
  short *local_100;
  long local_f8;
  undefined1 auStack_c8 [16];
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar12 = *param_6;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = 4 - iVar12;
  local_88 = 4;
  if (0 < (int)uVar10) {
    uVar15 = (ulong)uVar10;
    if (uVar10 < 8) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar15 & 0xfffffff8;
      plVar20 = alStack_70;
      uVar17 = uVar18;
      do {
        plVar20[-1] = 0x100000001;
        plVar20[-2] = 0x100000001;
        plVar20[1] = 0x100000001;
        *plVar20 = 0x100000001;
        uVar17 = uVar17 - 8;
        plVar20 = plVar20 + 4;
      } while (uVar17 != 0);
      if (uVar18 == uVar15) goto LAB_00268a68;
    }
    lVar16 = uVar15 - uVar18;
    puVar19 = (undefined4 *)((long)&local_80 + uVar18 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar19 = 1;
      puVar19 = puVar19 + 1;
    } while (lVar16 != 0);
  }
LAB_00268a68:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar12 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar10 * 4),piVar1,(long)iVar12 << 2);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar16 = (long)uStack_78._4_4_;
  piVar1 = __ptr + 1;
  if (local_88 < 6) {
    piVar1 = (int *)((long)&local_80 + 4);
  }
  piVar2 = __ptr + 2;
  if (local_88 < 6) {
    piVar2 = (int *)&uStack_78;
  }
  puVar3 = (uint *)(__ptr + 3);
  if (local_88 < 6) {
    puVar3 = (uint *)((long)&uStack_78 + 4);
  }
  lVar23 = 0;
  local_108 = param_3;
  local_100 = param_5;
  local_f8 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar23) goto LAB_00268e18;
    }
    else if (*__ptr <= lVar23) {
      free(__ptr);
LAB_00268e18:
      if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar12 = *piVar1;
    if (0 < iVar12) {
      iVar7 = *piVar2;
      lVar27 = 0;
      lVar6 = local_f8;
      psVar9 = local_100;
      psVar24 = local_108;
      do {
        if (0 < iVar7) {
          uVar15 = (ulong)*puVar3;
          lVar14 = 0;
          lVar21 = lVar6;
          psVar25 = psVar24;
          psVar26 = psVar9;
          do {
            if (0 < (int)uVar15) {
              lVar8 = 0;
              psVar22 = psVar26;
              psVar28 = psVar25;
              do {
                iVar12 = *(int *)(param_1 + 4) + (int)*psVar28 <<
                         (ulong)(*(uint *)(param_1 + 0x18) & 0x1f);
                if (iVar12 == *(int *)(param_1 + 0x1c)) {
                  if (iVar12 != -0x80000000) {
                    lVar13 = (long)iVar12 * (long)iVar12;
                    goto LAB_00268d20;
                  }
                  uVar17 = 0x7fffffff;
                }
                else {
                  lVar13 = (long)*(int *)(param_1 + 0x1c) * (long)iVar12;
LAB_00268d20:
                  lVar4 = 0x40000000;
                  if (lVar13 < 0) {
                    lVar4 = -0x3fffffff;
                  }
                  uVar15 = lVar4 + lVar13;
                  uVar17 = uVar15 + 0x7fffffff;
                  if (-1 < (long)uVar15) {
                    uVar17 = uVar15;
                  }
                  uVar17 = uVar17 >> 0x1f;
                }
                iVar12 = *(int *)(param_1 + 8) + (int)*psVar22 <<
                         (ulong)(*(uint *)(param_1 + 0x18) & 0x1f);
                uVar10 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x20) & 0x3f));
                if (iVar12 == *(int *)(param_1 + 0x24)) {
                  if (iVar12 != -0x80000000) {
                    lVar13 = (long)iVar12 * (long)iVar12;
                    goto LAB_00268d9c;
                  }
                  uVar18 = 0x7fffffff;
                }
                else {
                  lVar13 = (long)*(int *)(param_1 + 0x24) * (long)iVar12;
LAB_00268d9c:
                  lVar4 = 0x40000000;
                  if (lVar13 < 0) {
                    lVar4 = -0x3fffffff;
                  }
                  uVar15 = lVar4 + lVar13;
                  uVar18 = uVar15 + 0x7fffffff;
                  if (-1 < (long)uVar15) {
                    uVar18 = uVar15;
                  }
                  uVar18 = uVar18 >> 0x1f;
                }
                uVar11 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x28) & 0x3f));
                iVar12 = ((int)(uint)uVar17 >> (-*(int *)(param_1 + 0x20) & 0x1fU)) +
                         (uint)((int)(((uint)(uVar17 >> 0x1f) & 1) + ((int)~uVar10 >> 1)) <
                               (int)((uint)uVar17 & (uVar10 ^ 0xffffffff))) +
                         ((int)(uint)uVar18 >> (-*(int *)(param_1 + 0x28) & 0x1fU));
                if ((int)(((uint)(uVar18 >> 0x1f) & 1) + ((int)~uVar11 >> 1)) <
                    (int)((uint)uVar18 & (uVar11 ^ 0xffffffff))) {
                  iVar12 = iVar12 + 1;
                }
                if (iVar12 == *(int *)(param_1 + 0x10)) {
                  if (iVar12 != -0x80000000) {
                    lVar13 = (long)iVar12 * (long)iVar12;
                    goto LAB_00268c64;
                  }
                  uVar17 = 0x7fffffff;
                }
                else {
                  lVar13 = (long)iVar12 * (long)*(int *)(param_1 + 0x10);
LAB_00268c64:
                  lVar4 = 0x40000000;
                  if (lVar13 < 0) {
                    lVar4 = -0x3fffffff;
                  }
                  uVar15 = lVar4 + lVar13;
                  uVar17 = uVar15 + 0x7fffffff;
                  if (-1 < (long)uVar15) {
                    uVar17 = uVar15;
                  }
                  uVar17 = uVar17 >> 0x1f;
                }
                psVar22 = psVar22 + iStack_ac;
                uVar10 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x14) & 0x3f));
                iVar12 = *(int *)(param_1 + 0xc) +
                         ((int)(uint)uVar17 >> (-*(int *)(param_1 + 0x14) & 0x1fU));
                if ((int)(((uint)(uVar17 >> 0x1f) & 1) + ((int)~uVar10 >> 1)) <
                    (int)((uint)uVar17 & (uVar10 ^ 0xffffffff))) {
                  iVar12 = iVar12 + 1;
                }
                psVar28 = psVar28 + local_8c;
                if (iVar12 <= *(int *)(param_1 + 0x2c)) {
                  iVar12 = *(int *)(param_1 + 0x2c);
                }
                if (*(int *)(param_1 + 0x30) <= iVar12) {
                  iVar12 = *(int *)(param_1 + 0x30);
                }
                *(short *)(lVar21 + lVar8 * 2) = (short)iVar12;
                uVar15 = (ulong)(int)*puVar3;
                lVar8 = lVar8 + 1;
              } while (lVar8 < (long)uVar15);
              iVar7 = *piVar2;
            }
            lVar14 = lVar14 + 1;
            lVar21 = lVar21 + lVar16 * 2;
            psVar26 = psVar26 + local_b0;
            psVar25 = psVar25 + local_90;
          } while (lVar14 < iVar7);
          iVar12 = *piVar1;
        }
        lVar27 = lVar27 + 1;
        lVar6 = lVar6 + (int)uStack_78 * lVar16 * 2;
        psVar9 = psVar9 + iStack_b4;
        psVar24 = psVar24 + iStack_94;
      } while (lVar27 < iVar12);
    }
    local_f8 = local_f8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar16 * 2;
    lVar23 = lVar23 + 1;
    local_100 = local_100 + local_b8;
    local_108 = local_108 + local_98;
  } while( true );
}

