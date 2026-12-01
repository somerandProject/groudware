// rea decompile_all
// name: FUN_00321fa4
// address: 0x321fa4
// body: available
// range: 0x321fa4-0x32237f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x322378 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x32237c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321fa4(long param_1,undefined8 param_2,short *param_3,undefined8 param_4,short *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  int *__ptr;
  short *psVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  short *psVar22;
  short *psVar23;
  uint uVar24;
  long lVar25;
  short *psVar26;
  short *psVar27;
  long lVar28;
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
  
  lVar6 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar6 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar11 = *param_6;
  if (4 < iVar11) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 4 - iVar11;
  local_88 = 4;
  if (0 < (int)uVar24) {
    uVar13 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar13 & 0xfffffff8;
      plVar18 = alStack_70;
      uVar19 = uVar16;
      do {
        plVar18[-1] = 0x100000001;
        plVar18[-2] = 0x100000001;
        plVar18[1] = 0x100000001;
        *plVar18 = 0x100000001;
        uVar19 = uVar19 - 8;
        plVar18 = plVar18 + 4;
      } while (uVar19 != 0);
      if (uVar16 == uVar13) goto LAB_00322074;
    }
    lVar14 = uVar13 - uVar16;
    puVar17 = (undefined4 *)((long)&local_80 + uVar16 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar17 = 1;
      puVar17 = puVar17 + 1;
    } while (lVar14 != 0);
  }
LAB_00322074:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar11 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar24 * 4),piVar1,(long)iVar11 << 2);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar14 = (long)uStack_78._4_4_;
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
  lVar25 = 0;
  local_108 = param_3;
  local_100 = param_5;
  local_f8 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar25) goto LAB_00322344;
    }
    else if (*__ptr <= lVar25) {
      free(__ptr);
LAB_00322344:
      if (*(long *)(lVar6 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar11 = *piVar1;
    if (0 < iVar11) {
      iVar9 = *piVar2;
      lVar28 = 0;
      lVar8 = local_f8;
      psVar15 = local_100;
      psVar26 = local_108;
      do {
        if (0 < iVar9) {
          uVar13 = (ulong)*puVar3;
          lVar12 = 0;
          psVar7 = psVar15;
          lVar21 = lVar8;
          psVar27 = psVar26;
          do {
            if (0 < (int)uVar13) {
              lVar10 = 0;
              psVar22 = psVar7;
              psVar23 = psVar27;
              do {
                iVar9 = *(int *)(param_1 + 0x10);
                uVar24 = *(uint *)(param_1 + 0x14);
                iVar11 = 1 << (ulong)(uVar24 & 0x1f);
                if ((int)uVar24 < 1) {
                  iVar11 = 1;
                }
                iVar11 = (*(int *)(param_1 + 8) + (int)*psVar22) *
                         (*(int *)(param_1 + 4) + (int)*psVar23) * iVar11;
                uVar5 = 0;
                if ((int)uVar24 < 1) {
                  uVar5 = -uVar24;
                }
                if (iVar11 == iVar9) {
                  lVar20 = (long)iVar9;
                  if (iVar9 != -0x80000000) goto LAB_00322274;
                  uVar19 = 0x7fffffff;
                }
                else {
                  lVar20 = (long)iVar11;
LAB_00322274:
                  lVar20 = lVar20 * iVar9;
                  lVar4 = 0x40000000;
                  if (lVar20 < 0) {
                    lVar4 = -0x3fffffff;
                  }
                  uVar13 = lVar4 + lVar20;
                  uVar19 = uVar13 + 0x7fffffff;
                  if (-1 < (long)uVar13) {
                    uVar19 = uVar13;
                  }
                  uVar19 = uVar19 >> 0x1f;
                }
                uVar24 = (uint)(-1L << ((ulong)uVar5 & 0x3f));
                iVar11 = ((int)(uint)uVar19 >> (uVar5 & 0x1f)) + *(int *)(param_1 + 0xc);
                if ((int)(((uint)(uVar19 >> 0x1f) & 1) + ((int)~uVar24 >> 1)) <
                    (int)((uint)uVar19 & (uVar24 ^ 0xffffffff))) {
                  iVar11 = iVar11 + 1;
                }
                psVar22 = psVar22 + iStack_ac;
                psVar23 = psVar23 + local_8c;
                if (iVar11 <= *(int *)(param_1 + 0x2c)) {
                  iVar11 = *(int *)(param_1 + 0x2c);
                }
                if (*(int *)(param_1 + 0x30) <= iVar11) {
                  iVar11 = *(int *)(param_1 + 0x30);
                }
                *(short *)(lVar21 + lVar10 * 2) = (short)iVar11;
                uVar13 = (ulong)(int)*puVar3;
                lVar10 = lVar10 + 1;
              } while (lVar10 < (long)uVar13);
              iVar9 = *piVar2;
            }
            lVar12 = lVar12 + 1;
            lVar21 = lVar21 + lVar14 * 2;
            psVar7 = psVar7 + local_b0;
            psVar27 = psVar27 + local_90;
          } while (lVar12 < iVar9);
          iVar11 = *piVar1;
        }
        lVar28 = lVar28 + 1;
        lVar8 = lVar8 + (int)uStack_78 * lVar14 * 2;
        psVar15 = psVar15 + iStack_b4;
        psVar26 = psVar26 + iStack_94;
      } while (lVar28 < iVar11);
    }
    local_f8 = local_f8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar14 * 2;
    lVar25 = lVar25 + 1;
    local_100 = local_100 + local_b8;
    local_108 = local_108 + local_98;
  } while( true );
}

