// rea decompile_all
// name: FUN_00268e54
// address: 0x268e54
// body: available
// range: 0x268e54-0x2692e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2692e0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2692e4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268e54(long param_1,undefined8 param_2,byte *param_3,undefined8 param_4,byte *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  int *__ptr;
  int *piVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  long lVar17;
  long *plVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  long lVar27;
  byte *pbVar28;
  byte *local_108;
  byte *local_100;
  long local_f8;
  undefined1 auStack_c8 [16];
  int local_b8;
  int local_b4;
  int iStack_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar4 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar4 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar9 = *param_6;
  if (4 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = 4 - iVar9;
  local_88 = 4;
  if (0 < (int)uVar7) {
    uVar12 = (ulong)uVar7;
    if (uVar7 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar12 & 0xfffffff8;
      plVar18 = alStack_70;
      uVar14 = uVar15;
      do {
        plVar18[-1] = 0x100000001;
        plVar18[-2] = 0x100000001;
        plVar18[1] = 0x100000001;
        *plVar18 = 0x100000001;
        uVar14 = uVar14 - 8;
        plVar18 = plVar18 + 4;
      } while (uVar14 != 0);
      if (uVar15 == uVar12) goto LAB_00268f24;
    }
    lVar13 = uVar12 - uVar15;
    puVar16 = (undefined4 *)((long)&local_80 + uVar15 * 4);
    do {
      lVar13 = lVar13 + -1;
      *puVar16 = 1;
      puVar16 = puVar16 + 1;
    } while (lVar13 != 0);
  }
LAB_00268f24:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar9 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar7 * 4),piVar1,(long)iVar9 << 2);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar13 = (long)uStack_78._4_4_;
  piVar1 = __ptr + 2;
  piVar5 = __ptr + 1;
  if (local_88 < 6) {
    piVar1 = (int *)&uStack_78;
    piVar5 = (int *)((long)&local_80 + 4);
  }
  lVar21 = 0;
  puVar2 = (uint *)(__ptr + 3);
  if (local_88 < 6) {
    puVar2 = (uint *)((long)&uStack_78 + 4);
  }
  local_108 = param_3;
  local_100 = param_5;
  local_f8 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar21) goto LAB_002692ac;
    }
    else if (*__ptr <= lVar21) {
      free(__ptr);
LAB_002692ac:
      if (*(long *)(lVar4 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar9 = *piVar5;
    if (0 < iVar9) {
      iVar19 = *piVar1;
      lVar27 = 0;
      lVar6 = local_f8;
      pbVar11 = local_100;
      pbVar24 = local_108;
      do {
        if (0 < iVar19) {
          uVar12 = (ulong)*puVar2;
          lVar17 = 0;
          lVar22 = lVar6;
          pbVar25 = pbVar24;
          pbVar26 = pbVar11;
          do {
            if (0 < (int)uVar12) {
              lVar20 = 0;
              pbVar23 = pbVar26;
              pbVar28 = pbVar25;
              do {
                iVar9 = *(int *)(param_1 + 4) + (uint)*pbVar28 <<
                        (ulong)(*(uint *)(param_1 + 0x18) & 0x1f);
                if (iVar9 == *(int *)(param_1 + 0x1c)) {
                  if (iVar9 != -0x80000000) {
                    lVar10 = (long)iVar9 * (long)iVar9;
                    goto LAB_002691b4;
                  }
                  uVar14 = 0x7fffffff;
                }
                else {
                  lVar10 = (long)*(int *)(param_1 + 0x1c) * (long)iVar9;
LAB_002691b4:
                  lVar3 = 0x40000000;
                  if (lVar10 < 0) {
                    lVar3 = -0x3fffffff;
                  }
                  uVar12 = lVar3 + lVar10;
                  uVar14 = uVar12 + 0x7fffffff;
                  if (-1 < (long)uVar12) {
                    uVar14 = uVar12;
                  }
                  uVar14 = uVar14 >> 0x1f;
                }
                iVar9 = *(int *)(param_1 + 8) + (uint)*pbVar23 <<
                        (ulong)(*(uint *)(param_1 + 0x18) & 0x1f);
                uVar7 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x20) & 0x3f));
                if (iVar9 == *(int *)(param_1 + 0x24)) {
                  if (iVar9 != -0x80000000) {
                    lVar10 = (long)iVar9 * (long)iVar9;
                    goto LAB_00269230;
                  }
                  uVar15 = 0x7fffffff;
                }
                else {
                  lVar10 = (long)*(int *)(param_1 + 0x24) * (long)iVar9;
LAB_00269230:
                  lVar3 = 0x40000000;
                  if (lVar10 < 0) {
                    lVar3 = -0x3fffffff;
                  }
                  uVar12 = lVar3 + lVar10;
                  uVar15 = uVar12 + 0x7fffffff;
                  if (-1 < (long)uVar12) {
                    uVar15 = uVar12;
                  }
                  uVar15 = uVar15 >> 0x1f;
                }
                uVar8 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x28) & 0x3f));
                iVar9 = ((int)(uint)uVar14 >> (-*(int *)(param_1 + 0x20) & 0x1fU)) +
                        (uint)((int)(((uint)(uVar14 >> 0x1f) & 1) + ((int)~uVar7 >> 1)) <
                              (int)((uint)uVar14 & (uVar7 ^ 0xffffffff))) +
                        ((int)(uint)uVar15 >> (-*(int *)(param_1 + 0x28) & 0x1fU));
                if ((int)(((uint)(uVar15 >> 0x1f) & 1) + ((int)~uVar8 >> 1)) <
                    (int)((uint)uVar15 & (uVar8 ^ 0xffffffff))) {
                  iVar9 = iVar9 + 1;
                }
                if (iVar9 == *(int *)(param_1 + 0x10)) {
                  if (iVar9 != -0x80000000) {
                    lVar10 = (long)iVar9 * (long)iVar9;
                    goto LAB_002690f8;
                  }
                  uVar14 = 0x7fffffff;
                }
                else {
                  lVar10 = (long)iVar9 * (long)*(int *)(param_1 + 0x10);
LAB_002690f8:
                  lVar3 = 0x40000000;
                  if (lVar10 < 0) {
                    lVar3 = -0x3fffffff;
                  }
                  uVar12 = lVar3 + lVar10;
                  uVar14 = uVar12 + 0x7fffffff;
                  if (-1 < (long)uVar12) {
                    uVar14 = uVar12;
                  }
                  uVar14 = uVar14 >> 0x1f;
                }
                pbVar23 = pbVar23 + local_ac;
                uVar7 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_1 + 0x14) & 0x3f));
                iVar9 = *(int *)(param_1 + 0xc) +
                        ((int)(uint)uVar14 >> (-*(int *)(param_1 + 0x14) & 0x1fU));
                if ((int)(((uint)(uVar14 >> 0x1f) & 1) + ((int)~uVar7 >> 1)) <
                    (int)((uint)uVar14 & (uVar7 ^ 0xffffffff))) {
                  iVar9 = iVar9 + 1;
                }
                pbVar28 = pbVar28 + local_8c;
                if (iVar9 <= *(int *)(param_1 + 0x2c)) {
                  iVar9 = *(int *)(param_1 + 0x2c);
                }
                if (*(int *)(param_1 + 0x30) <= iVar9) {
                  iVar9 = *(int *)(param_1 + 0x30);
                }
                *(char *)(lVar22 + lVar20) = (char)iVar9;
                uVar12 = (ulong)(int)*puVar2;
                lVar20 = lVar20 + 1;
              } while (lVar20 < (long)uVar12);
              iVar19 = *piVar1;
            }
            lVar17 = lVar17 + 1;
            lVar22 = lVar22 + lVar13;
            pbVar26 = pbVar26 + iStack_b0;
            pbVar25 = pbVar25 + iStack_90;
          } while (lVar17 < iVar19);
          iVar9 = *piVar5;
        }
        lVar27 = lVar27 + 1;
        lVar6 = lVar6 + (int)uStack_78 * lVar13;
        pbVar11 = pbVar11 + local_b4;
        pbVar24 = pbVar24 + local_94;
      } while (lVar27 < iVar9);
    }
    local_f8 = local_f8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar13;
    lVar21 = lVar21 + 1;
    local_100 = local_100 + local_b8;
    local_108 = local_108 + local_98;
  } while( true );
}

