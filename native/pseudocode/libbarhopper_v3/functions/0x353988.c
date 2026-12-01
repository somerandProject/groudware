// rea decompile_all
// name: FUN_00353988
// address: 0x353988
// body: available
// range: 0x353988-0x353edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353afc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ec4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ec8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ecc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ed0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ed4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x353ed8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00353a8c) */
/* WARNING: Removing unreachable block (ram,0x00353e84) */
/* WARNING: Removing unreachable block (ram,0x00353e8c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x00353abc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00353988(char *param_1,int param_2,uint param_3,int *param_4,long param_5,int param_6,
                 int *param_7,undefined2 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int *__src;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined2 *puVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  short *psVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined2 *local_f0;
  undefined8 *local_e8;
  ulong local_e0;
  long local_c8;
  uint local_a0 [2];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  if (*param_4 != 4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = *param_7;
  if (4 < iVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_88[0] = 4;
  uStack_78 = *(ulong *)(param_4 + 4);
  local_80 = *(undefined8 *)(param_4 + 2);
  uVar8 = 4 - iVar4;
  if (0 < (int)uVar8) {
    uVar12 = (ulong)uVar8;
    if (uVar8 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar12 & 0xfffffff8;
      puVar17 = &uStack_90;
      uVar24 = uVar15;
      do {
        puVar17[-1] = 0x100000001;
        puVar17[-2] = 0x100000001;
        puVar17[1] = 0x100000001;
        *puVar17 = 0x100000001;
        uVar24 = uVar24 - 8;
        puVar17 = puVar17 + 4;
      } while (uVar24 != 0);
      if (uVar15 == uVar12) goto LAB_00353a5c;
    }
    lVar13 = uVar12 - uVar15;
    puVar16 = local_a0 + uVar15;
    do {
      lVar13 = lVar13 + -1;
      *puVar16 = 1;
      puVar16 = puVar16 + 1;
    } while (lVar13 != 0);
  }
LAB_00353a5c:
  __src = *(int **)(param_7 + 2);
  if (iVar4 < 6) {
    __src = param_7 + 2;
  }
  memcpy(local_a0 + (int)uVar8,__src,(long)iVar4 << 2);
  if (*param_1 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = (ulong)uStack_98._4_4_;
  lVar13 = (long)(int)(uint)uStack_78;
  if (*(short *)(param_1 + 2) == 2) {
    if (*(short *)(param_1 + 4) == 1) goto LAB_00353b10;
  }
  else if ((*(short *)(param_1 + 2) == 1) && (*(short *)(param_1 + 4) == 2)) {
LAB_00353b10:
    if (local_a0[1] != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)uStack_98 != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)local_a0[0]) {
      lVar10 = (long)uStack_78._4_4_;
      local_c8 = 0;
      iVar5 = (uint)uStack_78 * local_80._4_4_;
      local_e0 = 0;
      iVar4 = 1 << (ulong)(param_3 & 0x1f);
      uVar8 = 0;
      if ((int)param_3 < 1) {
        uVar8 = -param_3;
      }
      if ((int)param_3 < 1) {
        iVar4 = 1;
      }
      iVar2 = iVar5;
      if (iVar5 < 0) {
        iVar2 = iVar5 + 1;
      }
      uVar11 = (uint)(-1L << ((ulong)uVar8 & 0x3f));
      uVar6 = ~uVar11;
      local_e8 = (undefined8 *)(param_5 + 8);
      uVar14 = (uint)((long)param_2 * (long)param_2 + 0x40000000U >> 0x1f);
      if (param_2 != 0) {
        uVar14 = 0;
      }
      iVar1 = (int)uVar6 >> 1;
      iVar27 = (int)uVar14 >> (uVar8 & 0x1f);
      if (iVar1 - ((int)uVar14 >> 0x1f) < (int)(uVar14 & (uVar11 ^ 0xffffffff))) {
        iVar27 = iVar27 + 1;
      }
      iVar2 = iVar2 >> 1;
      iVar28 = -iVar2;
      if (0 < iVar27) {
        iVar28 = iVar2;
      }
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = (iVar27 + iVar28) / iVar5;
      }
      uVar24 = uStack_78 & 0xfffffff8;
      local_f0 = param_8;
      do {
        if (0 < (int)uStack_98._4_4_) {
          if ((int)local_80._4_4_ < 1) {
            iVar27 = iVar7 + param_9;
            if (iVar7 + param_9 < -0x7fff) {
              iVar27 = -0x8000;
            }
            uVar15 = uVar12;
            puVar20 = local_f0;
            if (0x7ffe < iVar27) {
              iVar27 = 0x7fff;
            }
            do {
              uVar15 = uVar15 - 1;
              *puVar20 = (short)iVar27;
              puVar20 = puVar20 + 1;
            } while (uVar15 != 0);
          }
          else {
            uVar15 = 0;
            puVar17 = local_e8;
            do {
              if ((int)(uint)uStack_78 < 1) {
                iVar27 = 0;
              }
              else {
                uVar19 = 0;
                iVar27 = 0;
                lVar18 = local_c8;
                puVar23 = puVar17;
                do {
                  if ((uint)uStack_78 < 8 || lVar10 != 1) {
                    uVar21 = 0;
LAB_00353dbc:
                    psVar26 = (short *)(param_5 + (uVar15 + lVar10 * (uVar21 + lVar18)) * 2);
                    lVar22 = (uStack_78 & 0xffffffff) - uVar21;
                    do {
                      sVar3 = *psVar26;
                      lVar22 = lVar22 + -1;
                      psVar26 = psVar26 + lVar10;
                      iVar27 = (sVar3 - param_6) + iVar27;
                    } while (lVar22 != 0);
                  }
                  else {
                    iVar29 = 0;
                    iVar30 = 0;
                    iVar28 = 0;
                    iVar31 = 0;
                    iVar32 = 0;
                    iVar33 = 0;
                    iVar34 = 0;
                    uVar21 = uVar24;
                    puVar25 = puVar23;
                    do {
                      uVar35 = puVar25[-1];
                      uVar36 = *puVar25;
                      uVar21 = uVar21 - 8;
                      puVar25 = puVar25 + lVar10 * 2;
                      iVar27 = ((short)uVar35 - param_6) + iVar27;
                      iVar28 = ((short)((ulong)uVar35 >> 0x10) - param_6) + iVar28;
                      iVar29 = ((short)((ulong)uVar35 >> 0x20) - param_6) + iVar29;
                      iVar30 = ((short)((ulong)uVar35 >> 0x30) - param_6) + iVar30;
                      iVar31 = ((short)uVar36 - param_6) + iVar31;
                      iVar32 = ((short)((ulong)uVar36 >> 0x10) - param_6) + iVar32;
                      iVar33 = ((short)((ulong)uVar36 >> 0x20) - param_6) + iVar33;
                      iVar34 = ((short)((ulong)uVar36 >> 0x30) - param_6) + iVar34;
                    } while (uVar21 != 0);
                    iVar27 = iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29 + iVar34 + iVar30;
                    uVar21 = uVar24;
                    if (uVar24 != (uStack_78 & 0xffffffff)) goto LAB_00353dbc;
                  }
                  uVar19 = uVar19 + 1;
                  puVar23 = (undefined8 *)((long)puVar23 + lVar13 * lVar10 * 2);
                  lVar18 = lVar18 + lVar13;
                } while (uVar19 != local_80._4_4_);
              }
              if (iVar27 * iVar4 == param_2) {
                lVar18 = (long)param_2 * (long)param_2;
                if (param_2 != -0x80000000) goto LAB_00353e1c;
                uVar14 = 0x7fffffff;
              }
              else {
                lVar18 = (long)(iVar27 * iVar4) * (long)param_2;
LAB_00353e1c:
                lVar22 = 0x40000000;
                if (lVar18 < 0) {
                  lVar22 = -0x3fffffff;
                }
                uVar19 = lVar22 + lVar18;
                uVar21 = uVar19 + 0x7fffffff;
                if (-1 < (long)uVar19) {
                  uVar21 = uVar19;
                }
                uVar14 = (uint)(uVar21 >> 0x1f);
              }
              iVar27 = (int)uVar14 >> (uVar8 & 0x1f);
              if (iVar1 - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar6)) {
                iVar27 = iVar27 + 1;
              }
              iVar28 = iVar2;
              if (iVar27 < 1) {
                iVar28 = -iVar2;
              }
              iVar29 = 0;
              if (iVar5 != 0) {
                iVar29 = (iVar27 + iVar28) / iVar5;
              }
              iVar29 = iVar29 + param_9;
              if (iVar29 < -0x7fff) {
                iVar29 = -0x8000;
              }
              lVar18 = local_e0 * (long)(int)uStack_98._4_4_ + uVar15;
              uVar15 = uVar15 + 1;
              if (0x7ffe < iVar29) {
                iVar29 = 0x7fff;
              }
              puVar17 = (undefined8 *)((long)puVar17 + 2);
              param_8[lVar18] = (short)iVar29;
            } while (uVar15 != uVar12);
          }
        }
        local_f0 = local_f0 + (int)uStack_98._4_4_;
        local_e0 = local_e0 + 1;
        local_e8 = (undefined8 *)((long)local_e8 + (int)local_80._4_4_ * lVar13 * lVar10 * 2);
        local_c8 = local_c8 + (int)local_80._4_4_ * lVar13;
      } while (local_e0 != local_a0[0]);
    }
    if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

