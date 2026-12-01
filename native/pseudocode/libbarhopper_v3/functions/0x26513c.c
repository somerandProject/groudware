// rea decompile_all
// name: FUN_0026513c
// address: 0x26513c
// body: available
// range: 0x26513c-0x265573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26556c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x265570 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026513c(int *param_1,undefined8 param_2,char *param_3,undefined8 param_4,char *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int *__ptr;
  int *piVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long *plVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  char *pcVar22;
  char *pcVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  char *pcVar27;
  char *pcVar28;
  char *pcVar29;
  int iVar30;
  long lVar31;
  char *local_118;
  char *local_110;
  long local_108;
  undefined1 auStack_c8 [16];
  int local_b8;
  int local_b4;
  int iStack_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  iVar20 = *param_6;
  if (4 < iVar20) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 4 - iVar20;
  local_88 = 4;
  if (0 < (int)uVar9) {
    uVar12 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar12 & 0xfffffff8;
      plVar18 = alStack_70;
      uVar10 = uVar16;
      do {
        plVar18[-1] = 0x100000001;
        plVar18[-2] = 0x100000001;
        plVar18[1] = 0x100000001;
        *plVar18 = 0x100000001;
        uVar10 = uVar10 - 8;
        plVar18 = plVar18 + 4;
      } while (uVar10 != 0);
      if (uVar16 == uVar12) goto LAB_002651f8;
    }
    lVar13 = uVar12 - uVar16;
    puVar17 = (undefined4 *)((long)&local_80 + uVar16 * 4);
    do {
      lVar13 = lVar13 + -1;
      *puVar17 = 1;
      puVar17 = puVar17 + 1;
    } while (lVar13 != 0);
  }
LAB_002651f8:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar20 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar9 * 4),piVar1,(long)iVar20 << 2);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar13 = (long)uStack_78._4_4_;
  piVar1 = __ptr + 2;
  piVar6 = __ptr + 1;
  if (local_88 < 6) {
    piVar1 = (int *)&uStack_78;
    piVar6 = (int *)((long)&local_80 + 4);
  }
  puVar2 = (uint *)(__ptr + 3);
  if (local_88 < 6) {
    puVar2 = (uint *)((long)&uStack_78 + 4);
  }
  lVar14 = 0;
  local_118 = param_3;
  local_110 = param_5;
  local_108 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar14) goto LAB_00265538;
    }
    else if (*__ptr <= lVar14) {
      free(__ptr);
LAB_00265538:
      if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar20 = *piVar6;
    if (0 < iVar20) {
      iVar30 = *piVar1;
      lVar15 = 0;
      pcVar22 = local_110;
      lVar25 = local_108;
      pcVar27 = local_118;
      do {
        if (0 < iVar30) {
          uVar12 = (ulong)*puVar2;
          lVar7 = 0;
          pcVar23 = pcVar22;
          lVar26 = lVar25;
          pcVar28 = pcVar27;
          do {
            if (0 < (int)uVar12) {
              lVar31 = 0;
              pcVar19 = pcVar23;
              pcVar29 = pcVar28;
              do {
                iVar20 = *param_1 + (int)*pcVar29;
                if (iVar20 < 0) {
                  iVar4 = param_1[5];
                  uVar9 = param_1[6];
                  iVar30 = 1 << (ulong)(uVar9 & 0x1f);
                  if ((int)uVar9 < 1) {
                    iVar30 = 1;
                  }
                  iVar30 = (param_1[1] + (int)*pcVar19) * iVar20 * iVar30;
                  uVar21 = 0;
                  if ((int)uVar9 < 1) {
                    uVar21 = -uVar9;
                  }
                  if (iVar30 == iVar4) {
                    lVar11 = (long)iVar4;
                    if (iVar4 != -0x80000000) goto LAB_002654fc;
                    uVar9 = 0x7fffffff;
                  }
                  else {
                    lVar11 = (long)iVar30;
LAB_002654fc:
                    lVar11 = lVar11 * iVar4;
                    lVar3 = 0x40000000;
                    if (lVar11 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar12 = lVar3 + lVar11;
                    uVar10 = uVar12 + 0x7fffffff;
                    if (-1 < (long)uVar12) {
                      uVar10 = uVar12;
                    }
                    uVar9 = (uint)(uVar10 >> 0x1f);
                  }
                  uVar8 = (uint)(-1L << ((ulong)uVar21 & 0x3f));
                  uVar24 = uVar9 & (uVar8 ^ 0xffffffff);
                  iVar20 = ((int)~uVar8 >> 1) - ((int)uVar9 >> 0x1f);
                }
                else {
                  iVar4 = param_1[3];
                  uVar9 = param_1[4];
                  iVar30 = 1 << (ulong)(uVar9 & 0x1f);
                  if ((int)uVar9 < 1) {
                    iVar30 = 1;
                  }
                  uVar21 = 0;
                  if ((int)uVar9 < 1) {
                    uVar21 = -uVar9;
                  }
                  if (iVar30 * iVar20 == iVar4) {
                    lVar11 = (long)iVar4;
                    if (iVar4 != -0x80000000) goto LAB_002653ec;
                    uVar10 = 0x7fffffff;
                  }
                  else {
                    lVar11 = (long)(iVar30 * iVar20);
LAB_002653ec:
                    lVar11 = lVar11 * iVar4;
                    lVar3 = 0x40000000;
                    if (lVar11 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar12 = lVar3 + lVar11;
                    uVar10 = uVar12 + 0x7fffffff;
                    if (-1 < (long)uVar12) {
                      uVar10 = uVar12;
                    }
                    uVar10 = uVar10 >> 0x1f;
                  }
                  uVar8 = (uint)(-1L << ((ulong)uVar21 & 0x3f));
                  uVar9 = (uint)uVar10;
                  uVar24 = uVar9 & (uVar8 ^ 0xffffffff);
                  iVar20 = ((uint)(uVar10 >> 0x1f) & 1) + ((int)~uVar8 >> 1);
                }
                iVar30 = (int)uVar9 >> (uVar21 & 0x1f);
                if (iVar20 < (int)uVar24) {
                  iVar30 = iVar30 + 1;
                }
                iVar30 = param_1[2] + iVar30;
                if (iVar30 < -0x7f) {
                  iVar30 = -0x80;
                }
                if (0x7e < iVar30) {
                  iVar30 = 0x7f;
                }
                *(char *)(lVar26 + lVar31) = (char)iVar30;
                uVar12 = (ulong)(int)*puVar2;
                lVar31 = lVar31 + 1;
                pcVar19 = pcVar19 + local_ac;
                pcVar29 = pcVar29 + local_8c;
              } while (lVar31 < (long)uVar12);
              iVar30 = *piVar1;
            }
            lVar7 = lVar7 + 1;
            pcVar23 = pcVar23 + iStack_b0;
            pcVar28 = pcVar28 + local_90;
            lVar26 = lVar26 + lVar13;
          } while (lVar7 < iVar30);
          iVar20 = *piVar6;
        }
        lVar15 = lVar15 + 1;
        pcVar22 = pcVar22 + local_b4;
        pcVar27 = pcVar27 + local_94;
        lVar25 = lVar25 + (int)uStack_78 * lVar13;
      } while (lVar15 < iVar20);
    }
    local_110 = local_110 + local_b8;
    lVar14 = lVar14 + 1;
    local_118 = local_118 + local_98;
    local_108 = local_108 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar13;
  } while( true );
}

