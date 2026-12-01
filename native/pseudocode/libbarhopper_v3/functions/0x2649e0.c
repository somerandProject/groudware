// rea decompile_all
// name: FUN_002649e0
// address: 0x2649e0
// body: available
// range: 0x2649e0-0x264e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x264dfc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264e00 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002649e0(int *param_1,undefined8 param_2,byte *param_3,undefined8 param_4,byte *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int *__ptr;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long *plVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  long lVar28;
  uint uVar29;
  ulong uVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *local_110;
  byte *local_108;
  long local_100;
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
  iVar8 = *param_6;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar29 = 4 - iVar8;
  local_88 = 4;
  if (0 < (int)uVar29) {
    uVar11 = (ulong)uVar29;
    if (uVar29 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar11 & 0xfffffff8;
      plVar15 = alStack_70;
      uVar30 = uVar13;
      do {
        plVar15[-1] = 0x100000001;
        plVar15[-2] = 0x100000001;
        plVar15[1] = 0x100000001;
        *plVar15 = 0x100000001;
        uVar30 = uVar30 - 8;
        plVar15 = plVar15 + 4;
      } while (uVar30 != 0);
      if (uVar13 == uVar11) goto LAB_00264a9c;
    }
    lVar12 = uVar11 - uVar13;
    puVar14 = (undefined4 *)((long)&local_80 + uVar13 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar14 = 1;
      puVar14 = puVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_00264a9c:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar8 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar29 * 4),piVar1,(long)iVar8 << 2);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar12 = (long)uStack_78._4_4_;
  piVar1 = __ptr + 2;
  piVar6 = __ptr + 1;
  if (local_88 < 6) {
    piVar1 = (int *)&uStack_78;
    piVar6 = (int *)((long)&local_80 + 4);
  }
  lVar22 = 0;
  puVar2 = (uint *)(__ptr + 3);
  if (local_88 < 6) {
    puVar2 = (uint *)((long)&uStack_78 + 4);
  }
  local_110 = param_3;
  local_108 = param_5;
  local_100 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar22) goto LAB_00264dc8;
    }
    else if (*__ptr <= lVar22) {
      free(__ptr);
LAB_00264dc8:
      if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar8 = *piVar6;
    if (0 < iVar8) {
      iVar19 = *piVar1;
      lVar28 = 0;
      pbVar7 = local_108;
      lVar23 = local_100;
      pbVar31 = local_110;
      do {
        if (0 < iVar19) {
          uVar11 = (ulong)*puVar2;
          lVar16 = 0;
          pbVar9 = pbVar7;
          lVar24 = lVar23;
          pbVar32 = pbVar31;
          do {
            if (0 < (int)uVar11) {
              lVar20 = 0;
              pbVar25 = pbVar9;
              pbVar26 = pbVar32;
              do {
                iVar8 = *param_1 + (uint)*pbVar26;
                if (iVar8 < 0) {
                  iVar4 = param_1[5];
                  uVar29 = param_1[6];
                  iVar19 = 1 << (ulong)(uVar29 & 0x1f);
                  if ((int)uVar29 < 1) {
                    iVar19 = 1;
                  }
                  iVar19 = (param_1[1] + (uint)*pbVar25) * iVar8 * iVar19;
                  uVar27 = 0;
                  if ((int)uVar29 < 1) {
                    uVar27 = -uVar29;
                  }
                  if (iVar19 == iVar4) {
                    lVar18 = (long)iVar4;
                    if (iVar4 != -0x80000000) goto LAB_00264d90;
                    uVar29 = 0x7fffffff;
                  }
                  else {
                    lVar18 = (long)iVar19;
LAB_00264d90:
                    lVar18 = lVar18 * iVar4;
                    lVar3 = 0x40000000;
                    if (lVar18 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar11 = lVar3 + lVar18;
                    uVar30 = uVar11 + 0x7fffffff;
                    if (-1 < (long)uVar11) {
                      uVar30 = uVar11;
                    }
                    uVar29 = (uint)(uVar30 >> 0x1f);
                  }
                  uVar21 = uVar29 >> 0x1f;
                  uVar10 = (uint)(-1L << ((ulong)uVar27 & 0x3f));
                  uVar17 = uVar29 & (uVar10 ^ 0xffffffff);
                }
                else {
                  iVar4 = param_1[3];
                  uVar29 = param_1[4];
                  iVar19 = 1 << (ulong)(uVar29 & 0x1f);
                  if ((int)uVar29 < 1) {
                    iVar19 = 1;
                  }
                  uVar27 = 0;
                  if ((int)uVar29 < 1) {
                    uVar27 = -uVar29;
                  }
                  if (iVar19 * iVar8 == iVar4) {
                    lVar18 = (long)iVar4;
                    if (iVar4 != -0x80000000) goto LAB_00264c84;
                    uVar30 = 0x7fffffff;
                  }
                  else {
                    lVar18 = (long)(iVar19 * iVar8);
LAB_00264c84:
                    lVar18 = lVar18 * iVar4;
                    lVar3 = 0x40000000;
                    if (lVar18 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar11 = lVar3 + lVar18;
                    uVar30 = uVar11 + 0x7fffffff;
                    if (-1 < (long)uVar11) {
                      uVar30 = uVar11;
                    }
                    uVar30 = uVar30 >> 0x1f;
                  }
                  uVar21 = (uint)(uVar30 >> 0x1f) & 1;
                  uVar10 = (uint)(-1L << ((ulong)uVar27 & 0x3f));
                  uVar29 = (uint)uVar30;
                  uVar17 = uVar29 & (uVar10 ^ 0xffffffff);
                }
                iVar8 = (int)uVar29 >> (uVar27 & 0x1f);
                if ((int)(uVar21 + ((int)~uVar10 >> 1)) < (int)uVar17) {
                  iVar8 = iVar8 + 1;
                }
                uVar29 = param_1[2] + iVar8 & (param_1[2] + iVar8 >> 0x1f ^ 0xffffffffU);
                if (0xfe < (int)uVar29) {
                  uVar29 = 0xff;
                }
                *(char *)(lVar24 + lVar20) = (char)uVar29;
                uVar11 = (ulong)(int)*puVar2;
                lVar20 = lVar20 + 1;
                pbVar25 = pbVar25 + local_ac;
                pbVar26 = pbVar26 + local_8c;
              } while (lVar20 < (long)uVar11);
              iVar19 = *piVar1;
            }
            lVar16 = lVar16 + 1;
            pbVar9 = pbVar9 + iStack_b0;
            pbVar32 = pbVar32 + local_90;
            lVar24 = lVar24 + lVar12;
          } while (lVar16 < iVar19);
          iVar8 = *piVar6;
        }
        lVar28 = lVar28 + 1;
        pbVar7 = pbVar7 + local_b4;
        pbVar31 = pbVar31 + local_94;
        lVar23 = lVar23 + (int)uStack_78 * lVar12;
      } while (lVar28 < iVar8);
    }
    local_108 = local_108 + local_b8;
    lVar22 = lVar22 + 1;
    local_110 = local_110 + local_98;
    local_100 = local_100 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar12;
  } while( true );
}

