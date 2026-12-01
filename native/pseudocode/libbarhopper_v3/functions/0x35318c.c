// rea decompile_all
// name: FUN_0035318c
// address: 0x35318c
// body: available
// range: 0x35318c-0x3536e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3532fc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536d0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536d4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536d8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536dc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536e0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3536e4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00353290) */
/* WARNING: Removing unreachable block (ram,0x00353690) */
/* WARNING: Removing unreachable block (ram,0x00353698) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x003532c0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0035318c(char *param_1,int param_2,uint param_3,int *param_4,long param_5,int param_6,
                 int *param_7,undefined1 *param_8,int param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *__src;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  char *pcVar22;
  long lVar23;
  ulong uVar24;
  uint *puVar25;
  undefined8 *puVar26;
  long lVar27;
  long lVar28;
  undefined1 *puVar29;
  int iVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 *local_100;
  long local_f8;
  long local_f0;
  ulong local_e8;
  long local_d0;
  uint local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  if (*param_4 != 4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar5 = *param_7;
  if (4 < iVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_88[0] = 4;
  uStack_78 = *(ulong *)(param_4 + 4);
  local_80 = *(undefined8 *)(param_4 + 2);
  uVar9 = 4 - iVar5;
  if (0 < (int)uVar9) {
    uVar19 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar19 & 0xfffffff8;
      puVar26 = &uStack_90;
      uVar33 = uVar24;
      do {
        puVar26[-1] = 0x100000001;
        puVar26[-2] = 0x100000001;
        puVar26[1] = 0x100000001;
        *puVar26 = 0x100000001;
        uVar33 = uVar33 - 8;
        puVar26 = puVar26 + 4;
      } while (uVar33 != 0);
      if (uVar24 == uVar19) goto LAB_00353264;
    }
    lVar20 = uVar19 - uVar24;
    puVar25 = local_a0 + uVar24;
    do {
      lVar20 = lVar20 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar20 != 0);
  }
LAB_00353264:
  __src = *(int **)(param_7 + 2);
  if (iVar5 < 6) {
    __src = param_7 + 2;
  }
  memcpy(local_a0 + (int)uVar9,__src,(long)iVar5 << 2);
  if (*param_1 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = (ulong)uStack_98._4_4_;
  lVar20 = (long)(int)(uint)uStack_78;
  if (*(short *)(param_1 + 2) == 2) {
    if (*(short *)(param_1 + 4) == 1) goto LAB_0035330c;
  }
  else if ((*(short *)(param_1 + 2) == 1) && (*(short *)(param_1 + 4) == 2)) {
LAB_0035330c:
    if (local_a0[1] != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)uStack_98 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)local_a0[0]) {
      lVar11 = (long)uStack_78._4_4_;
      local_f0 = param_5 + lVar11;
      local_d0 = 0;
      iVar6 = (uint)uStack_78 * local_80._4_4_;
      local_e8 = 0;
      iVar5 = 1 << (ulong)(param_3 & 0x1f);
      uVar9 = 0;
      if ((int)param_3 < 1) {
        uVar9 = -param_3;
      }
      if ((int)param_3 < 1) {
        iVar5 = 1;
      }
      iVar3 = iVar6;
      if (iVar6 < 0) {
        iVar3 = iVar6 + 1;
      }
      uVar17 = (uint)(-1L << ((ulong)uVar9 & 0x3f));
      uVar7 = ~uVar17;
      uVar18 = (uint)((long)param_2 * (long)param_2 + 0x40000000U >> 0x1f);
      if (param_2 != 0) {
        uVar18 = 0;
      }
      iVar2 = (int)uVar7 >> 1;
      iVar15 = (int)uVar18 >> (uVar9 & 0x1f);
      lVar16 = (int)local_80._4_4_ * lVar20 * lVar11;
      if (iVar2 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & (uVar17 ^ 0xffffffff))) {
        iVar15 = iVar15 + 1;
      }
      iVar3 = iVar3 >> 1;
      iVar30 = -iVar3;
      if (0 < iVar15) {
        iVar30 = iVar3;
      }
      iVar8 = 0;
      if (iVar6 != 0) {
        iVar8 = (iVar15 + iVar30) / iVar6;
      }
      uVar33 = uStack_78 & 0xfffffffe;
      local_100 = param_8;
      local_f8 = param_5;
      do {
        if (0 < (int)uStack_98._4_4_) {
          if ((int)local_80._4_4_ < 1) {
            iVar15 = iVar8 + param_9;
            if (iVar8 + param_9 < -0x7f) {
              iVar15 = -0x80;
            }
            uVar24 = uVar19;
            puVar29 = local_100;
            if (0x7e < iVar15) {
              iVar15 = 0x7f;
            }
            do {
              uVar24 = uVar24 - 1;
              *puVar29 = (char)iVar15;
              puVar29 = puVar29 + 1;
            } while (uVar24 != 0);
          }
          else {
            uVar24 = 0;
            lVar12 = param_5;
            lVar28 = local_f8;
            lVar32 = local_f0;
            do {
              if ((int)(uint)uStack_78 < 1) {
                iVar15 = 0;
              }
              else {
                uVar34 = 0;
                iVar15 = 0;
                lVar13 = lVar28;
                lVar27 = local_d0;
                lVar23 = lVar32;
                do {
                  if ((uint)uStack_78 < 2 || lVar11 != 1) {
                    uVar31 = 0;
LAB_003535c4:
                    pcVar22 = (char *)(lVar12 + lVar11 * (uVar31 + lVar27));
                    lVar21 = (uStack_78 & 0xffffffff) - uVar31;
                    do {
                      cVar4 = *pcVar22;
                      lVar21 = lVar21 + -1;
                      pcVar22 = pcVar22 + lVar11;
                      iVar15 = (cVar4 - param_6) + iVar15;
                    } while (lVar21 != 0);
                  }
                  else {
                    lVar21 = 0;
                    iVar30 = 0;
                    uVar31 = uVar33;
                    do {
                      pcVar22 = (char *)(lVar13 + lVar21);
                      pcVar1 = (char *)(lVar23 + lVar21);
                      uVar31 = uVar31 - 2;
                      lVar21 = lVar21 + lVar11 * 2;
                      iVar15 = (*pcVar22 - param_6) + iVar15;
                      iVar30 = (*pcVar1 - param_6) + iVar30;
                    } while (uVar31 != 0);
                    iVar15 = iVar30 + iVar15;
                    uVar31 = uVar33;
                    if (uVar33 != (uStack_78 & 0xffffffff)) goto LAB_003535c4;
                  }
                  uVar34 = uVar34 + 1;
                  lVar23 = lVar23 + lVar20 * lVar11;
                  lVar13 = lVar13 + lVar20 * lVar11;
                  lVar27 = lVar27 + lVar20;
                } while (uVar34 != local_80._4_4_);
              }
              if (iVar15 * iVar5 == param_2) {
                lVar23 = (long)param_2 * (long)param_2;
                if (param_2 != -0x80000000) goto LAB_00353624;
                uVar18 = 0x7fffffff;
              }
              else {
                lVar23 = (long)(iVar15 * iVar5) * (long)param_2;
LAB_00353624:
                lVar13 = 0x40000000;
                if (lVar23 < 0) {
                  lVar13 = -0x3fffffff;
                }
                uVar34 = lVar13 + lVar23;
                uVar31 = uVar34 + 0x7fffffff;
                if (-1 < (long)uVar34) {
                  uVar31 = uVar34;
                }
                uVar18 = (uint)(uVar31 >> 0x1f);
              }
              lVar32 = lVar32 + 1;
              lVar28 = lVar28 + 1;
              lVar12 = lVar12 + 1;
              iVar15 = (int)uVar18 >> (uVar9 & 0x1f);
              if (iVar2 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar7)) {
                iVar15 = iVar15 + 1;
              }
              iVar30 = iVar3;
              if (iVar15 < 1) {
                iVar30 = -iVar3;
              }
              iVar14 = 0;
              if (iVar6 != 0) {
                iVar14 = (iVar15 + iVar30) / iVar6;
              }
              iVar14 = iVar14 + param_9;
              if (iVar14 < -0x7f) {
                iVar14 = -0x80;
              }
              if (0x7e < iVar14) {
                iVar14 = 0x7f;
              }
              lVar23 = local_e8 * (long)(int)uStack_98._4_4_ + uVar24;
              uVar24 = uVar24 + 1;
              param_8[lVar23] = (char)iVar14;
            } while (uVar24 != uVar19);
          }
        }
        local_100 = local_100 + (int)uStack_98._4_4_;
        local_e8 = local_e8 + 1;
        local_f0 = local_f0 + lVar16;
        local_f8 = local_f8 + lVar16;
        local_d0 = local_d0 + (int)local_80._4_4_ * lVar20;
      } while (local_e8 != local_a0[0]);
    }
    if (*(long *)(lVar10 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

