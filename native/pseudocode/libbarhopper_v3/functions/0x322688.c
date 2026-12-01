// rea decompile_all
// name: FUN_00322688
// address: 0x322688
// body: available
// range: 0x322688-0x322a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x322a34 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x322a38 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322688(long param_1,undefined8 param_2,byte *param_3,undefined8 param_4,byte *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int *__ptr;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  long *plVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  byte *pbVar22;
  byte *pbVar23;
  ulong uVar24;
  long lVar25;
  byte *pbVar26;
  byte *pbVar27;
  long lVar28;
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
  
  lVar5 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar5 + 0x28);
  FUN_002658b4(param_2,param_4,auStack_a8,auStack_c8);
  iVar8 = *param_6;
  if (4 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = 4 - iVar8;
  local_88 = 4;
  if (0 < (int)uVar19) {
    uVar10 = (ulong)uVar19;
    if (uVar19 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar10 & 0xfffffff8;
      plVar16 = alStack_70;
      uVar24 = uVar13;
      do {
        plVar16[-1] = 0x100000001;
        plVar16[-2] = 0x100000001;
        plVar16[1] = 0x100000001;
        *plVar16 = 0x100000001;
        uVar24 = uVar24 - 8;
        plVar16 = plVar16 + 4;
      } while (uVar24 != 0);
      if (uVar13 == uVar10) goto LAB_00322758;
    }
    lVar11 = uVar10 - uVar13;
    puVar14 = (undefined4 *)((long)&local_80 + uVar13 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar14 = 1;
      puVar14 = puVar14 + 1;
    } while (lVar11 != 0);
  }
LAB_00322758:
  piVar1 = *(int **)(param_6 + 2);
  if (iVar8 < 6) {
    piVar1 = param_6 + 2;
  }
  memcpy((void *)((long)&local_80 + (long)(int)uVar19 * 4),piVar1,(long)iVar8 << 2);
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  lVar11 = (long)uStack_78._4_4_;
  piVar1 = __ptr + 2;
  piVar6 = __ptr + 1;
  if (local_88 < 6) {
    piVar1 = (int *)&uStack_78;
    piVar6 = (int *)((long)&local_80 + 4);
  }
  lVar20 = 0;
  puVar2 = (uint *)(__ptr + 3);
  if (local_88 < 6) {
    puVar2 = (uint *)((long)&uStack_78 + 4);
  }
  local_108 = param_3;
  local_100 = param_5;
  local_f8 = param_7;
  do {
    if (local_88 < 6) {
      if ((int)local_80 <= lVar20) goto LAB_00322a00;
    }
    else if (*__ptr <= lVar20) {
      free(__ptr);
LAB_00322a00:
      if (*(long *)(lVar5 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar8 = *piVar6;
    if (0 < iVar8) {
      iVar17 = *piVar1;
      lVar28 = 0;
      lVar9 = local_f8;
      pbVar12 = local_100;
      pbVar26 = local_108;
      do {
        if (0 < iVar17) {
          uVar10 = (ulong)*puVar2;
          lVar15 = 0;
          pbVar7 = pbVar12;
          lVar21 = lVar9;
          pbVar27 = pbVar26;
          do {
            if (0 < (int)uVar10) {
              lVar18 = 0;
              pbVar22 = pbVar7;
              pbVar23 = pbVar27;
              do {
                iVar17 = *(int *)(param_1 + 0x10);
                uVar19 = *(uint *)(param_1 + 0x14);
                iVar8 = 1 << (ulong)(uVar19 & 0x1f);
                if ((int)uVar19 < 1) {
                  iVar8 = 1;
                }
                iVar8 = (*(int *)(param_1 + 8) + (uint)*pbVar22) *
                        (*(int *)(param_1 + 4) + (uint)*pbVar23) * iVar8;
                uVar4 = 0;
                if ((int)uVar19 < 1) {
                  uVar4 = -uVar19;
                }
                if (iVar8 == iVar17) {
                  lVar25 = (long)iVar17;
                  if (iVar17 != -0x80000000) goto LAB_00322930;
                  uVar24 = 0x7fffffff;
                }
                else {
                  lVar25 = (long)iVar8;
LAB_00322930:
                  lVar25 = lVar25 * iVar17;
                  lVar3 = 0x40000000;
                  if (lVar25 < 0) {
                    lVar3 = -0x3fffffff;
                  }
                  uVar10 = lVar3 + lVar25;
                  uVar24 = uVar10 + 0x7fffffff;
                  if (-1 < (long)uVar10) {
                    uVar24 = uVar10;
                  }
                  uVar24 = uVar24 >> 0x1f;
                }
                uVar19 = (uint)(-1L << ((ulong)uVar4 & 0x3f));
                iVar8 = ((int)(uint)uVar24 >> (uVar4 & 0x1f)) + *(int *)(param_1 + 0xc);
                if ((int)(((uint)(uVar24 >> 0x1f) & 1) + ((int)~uVar19 >> 1)) <
                    (int)((uint)uVar24 & (uVar19 ^ 0xffffffff))) {
                  iVar8 = iVar8 + 1;
                }
                pbVar22 = pbVar22 + local_ac;
                pbVar23 = pbVar23 + local_8c;
                if (iVar8 <= *(int *)(param_1 + 0x2c)) {
                  iVar8 = *(int *)(param_1 + 0x2c);
                }
                if (*(int *)(param_1 + 0x30) <= iVar8) {
                  iVar8 = *(int *)(param_1 + 0x30);
                }
                *(char *)(lVar21 + lVar18) = (char)iVar8;
                uVar10 = (ulong)(int)*puVar2;
                lVar18 = lVar18 + 1;
              } while (lVar18 < (long)uVar10);
              iVar17 = *piVar1;
            }
            lVar15 = lVar15 + 1;
            lVar21 = lVar21 + lVar11;
            pbVar7 = pbVar7 + iStack_b0;
            pbVar27 = pbVar27 + iStack_90;
          } while (lVar15 < iVar17);
          iVar8 = *piVar6;
        }
        lVar28 = lVar28 + 1;
        lVar9 = lVar9 + (int)uStack_78 * lVar11;
        pbVar12 = pbVar12 + local_b4;
        pbVar26 = pbVar26 + local_94;
      } while (lVar28 < iVar8);
    }
    local_f8 = local_f8 + (long)local_80._4_4_ * (long)(int)uStack_78 * lVar11;
    lVar20 = lVar20 + 1;
    local_100 = local_100 + local_b8;
    local_108 = local_108 + local_98;
  } while( true );
}

