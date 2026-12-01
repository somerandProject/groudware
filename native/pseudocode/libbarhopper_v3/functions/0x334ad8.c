// rea decompile_all
// name: FUN_00334ad8
// address: 0x334ad8
// body: available
// range: 0x334ad8-0x335b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x335b84 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x335b88 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x335b8c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00334cd0) */
/* WARNING: Removing unreachable block (ram,0x00335b30) */
/* WARNING: Removing unreachable block (ram,0x00335b38) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x00334d10 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00334ad8(char *param_1,int *param_2,long param_3,long *param_4,int *param_5,long *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  void *__ptr;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int *__ptr_00;
  long *plVar39;
  long *plVar40;
  long *plVar41;
  long *plVar42;
  ulong uVar43;
  int iVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long *plVar50;
  ulong uVar51;
  int iVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  ulong uVar56;
  long lVar57;
  ulong uVar58;
  long lVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  long *plVar65;
  ulong uVar66;
  long lVar67;
  ulong uVar68;
  ulong uVar69;
  long lVar70;
  size_t __n;
  ulong uVar71;
  int iVar72;
  int iVar73;
  long lVar74;
  long lVar75;
  int iVar76;
  int iVar77;
  ulong uVar78;
  long lVar79;
  int iVar80;
  long lVar81;
  ulong uVar82;
  ulong uVar83;
  long lVar84;
  long lVar85;
  long lVar86;
  ulong uVar87;
  long *local_300;
  int local_2f4;
  long *local_2f0;
  long *local_2e8;
  int local_2dc;
  long *local_2d8;
  long *local_2d0;
  int local_2c4;
  long *local_2c0;
  long *local_2b8;
  int local_2b0;
  int local_2ac;
  long local_2a8;
  int local_20c;
  long *local_208;
  long *local_200;
  int local_1f4;
  long *local_1f0;
  long *local_1e8;
  long *local_1e0;
  int local_1d4;
  int local_144;
  long *local_140;
  long *local_130;
  long *local_118;
  long *local_110;
  int local_a0 [2];
  undefined8 uStack_98;
  int local_90 [2];
  int local_88 [2];
  undefined8 local_80;
  int iStack_78;
  int iStack_74;
  int local_70 [2];
  long local_68;
  
  lVar28 = tpidr_el0;
  local_68 = *(long *)(lVar28 + 0x28);
  iVar8 = *param_2;
  if (5 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 5 - iVar8;
  local_88[0] = 5;
  if (0 < (int)uVar24) {
    uVar56 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar66 = 0;
    }
    else {
      uVar66 = uVar56 & 0xfffffff8;
      piVar38 = local_70;
      uVar83 = uVar66;
      do {
        piVar38[-2] = 1;
        piVar38[-1] = 1;
        piVar38[-4] = 1;
        piVar38[-3] = 1;
        piVar38[2] = 1;
        piVar38[3] = 1;
        piVar38[0] = 1;
        piVar38[1] = 1;
        uVar83 = uVar83 - 8;
        piVar38 = piVar38 + 8;
      } while (uVar83 != 0);
      if (uVar66 == uVar56) goto LAB_00334b94;
    }
    lVar57 = uVar56 - uVar66;
    piVar38 = local_88 + uVar66 + 2;
    do {
      lVar57 = lVar57 + -1;
      *piVar38 = 1;
      piVar38 = piVar38 + 1;
    } while (lVar57 != 0);
  }
LAB_00334b94:
  memcpy(local_88 + (long)(int)uVar24 + 2,param_2 + 2,(long)iVar8 << 2);
  iVar8 = *param_5;
  if (5 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 5 - iVar8;
  if (0 < (int)uVar24) {
    uVar56 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar66 = 0;
    }
    else {
      uVar66 = uVar56 & 0xfffffff8;
      piVar38 = local_90;
      uVar83 = uVar66;
      do {
        piVar38[-2] = 1;
        piVar38[-1] = 1;
        piVar38[-4] = 1;
        piVar38[-3] = 1;
        piVar38[2] = 1;
        piVar38[3] = 1;
        piVar38[0] = 1;
        piVar38[1] = 1;
        uVar83 = uVar83 - 8;
        piVar38 = piVar38 + 8;
      } while (uVar83 != 0);
      if (uVar66 == uVar56) goto LAB_00334c2c;
    }
    lVar57 = uVar56 - uVar66;
    piVar38 = local_a0 + uVar66;
    do {
      lVar57 = lVar57 + -1;
      *piVar38 = 1;
      piVar38 = piVar38 + 1;
    } while (lVar57 != 0);
  }
LAB_00334c2c:
  memcpy(local_a0 + (int)uVar24,param_5 + 2,(long)iVar8 << 2);
  piVar38 = (int *)FUN_004855e0(0x14);
  piVar38[0] = 0;
  piVar38[1] = 0;
  piVar38[2] = 0;
  piVar38[3] = 0;
  piVar38[4] = 0;
  cVar7 = *param_1;
  if ('\0' < cVar7) {
    memcpy(piVar38 + (long)-(int)cVar7 + 5,param_1 + 4,(ulong)(uint)(int)cVar7 << 2);
  }
  __ptr_00 = (int *)FUN_004855e0(0x14);
  __ptr_00[0] = 0;
  __ptr_00[1] = 0;
  __ptr_00[2] = 0;
  __ptr_00[3] = 0;
  __ptr_00[4] = 0;
  cVar7 = param_1[0x18];
  if ('\0' < cVar7) {
    memcpy(__ptr_00 + (long)-(int)cVar7 + 5,param_1 + 0x1c,(ulong)(uint)(int)cVar7 << 2);
  }
  iVar37 = local_88[0];
  iVar35 = local_90[0];
  iVar33 = uStack_98._4_4_;
  iVar31 = (int)uStack_98;
  iVar29 = local_a0[1];
  iVar4 = *piVar38;
  local_2a8 = (long)iVar4;
  iVar5 = piVar38[1];
  __ptr = (void *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  iVar9 = piVar38[2];
  iVar10 = piVar38[3];
  lVar57 = (long)iVar10;
  uVar11 = piVar38[4];
  uVar56 = (ulong)(int)uVar11;
  lVar79 = *param_4;
  iVar8 = *__ptr_00;
  iVar3 = __ptr_00[1];
  iVar6 = __ptr_00[2];
  iVar2 = __ptr_00[3];
  uVar24 = __ptr_00[4];
  uVar83 = (ulong)(int)uVar24;
  piVar1 = (int *)((long)__ptr + 0x10);
  if (local_88[0] < 6) {
    piVar1 = local_70;
  }
  iVar12 = *piVar1;
  if (iVar4 != 0) {
    uVar13 = local_90[0] * uStack_98._4_4_ * (int)uStack_98 * local_a0[1] * iVar4;
    uVar66 = (ulong)(int)uVar13;
    if (lVar79 == 0) {
      memset(param_6,0,uVar66 << 3);
    }
    else if (uVar13 != 0) {
      if (uVar13 < 4) {
        uVar58 = 0;
        plVar41 = param_6;
      }
      else {
        uVar58 = uVar66 & 0xfffffffffffffffc;
        plVar41 = param_6 + uVar58;
        plVar42 = param_6 + 2;
        uVar43 = uVar58;
        do {
          plVar42[-1] = lVar79;
          plVar42[-2] = lVar79;
          plVar42[1] = lVar79;
          *plVar42 = lVar79;
          uVar43 = uVar43 - 4;
          plVar42 = plVar42 + 4;
        } while (uVar43 != 0);
        if (uVar58 == uVar66) goto LAB_00334e20;
      }
      lVar45 = uVar66 - uVar58;
      do {
        lVar45 = lVar45 + -1;
        *plVar41 = lVar79;
        plVar41 = plVar41 + 1;
      } while (lVar45 != 0);
    }
  }
LAB_00334e20:
  iVar36 = local_90[0];
  iVar34 = uStack_98._4_4_;
  iVar32 = (int)uStack_98;
  iVar30 = local_a0[1];
  iVar52 = (int)((long)local_a0[0] - (long)iVar8);
  if (iVar4 < iVar52) {
    iVar14 = iVar35 * iVar33;
    __n = (long)iVar12 << 3;
    lVar81 = (long)uStack_98._4_4_;
    lVar84 = (long)local_90[0];
    uVar13 = iVar10 * iVar35;
    lVar86 = (long)(int)(iVar35 - uVar24);
    iVar25 = iVar31 - iVar6;
    uVar15 = iVar2 * iVar35;
    uVar78 = (ulong)(int)uVar13;
    lVar45 = (long)local_a0[1];
    lVar74 = (long)(int)uStack_98;
    iVar26 = iVar29 - iVar3;
    iVar27 = iVar33 - iVar2;
    uVar16 = iVar14 * iVar9;
    uVar17 = iVar14 * iVar6;
    lVar67 = (long)iVar27;
    uVar87 = (ulong)(int)uVar16;
    uVar43 = (ulong)(int)uVar17;
    lVar70 = lVar81 * lVar84;
    uVar82 = (ulong)(int)uVar15;
    uVar18 = iVar14 * iVar31 * iVar5;
    uVar19 = iVar14 * iVar31 * iVar3;
    uVar66 = (ulong)(int)uVar18;
    uVar71 = (ulong)(int)uVar19;
    iVar14 = iStack_78 * iStack_74 * local_70[0];
    lVar59 = lVar74 * lVar81 * lVar84;
    iVar20 = (int)uStack_98 * uStack_98._4_4_ * local_90[0];
    lVar53 = ((long)iVar5 + local_2a8 * lVar45) * lVar74;
    lVar46 = lVar45 * lVar74 * lVar81 * lVar84;
    iVar21 = (int)uStack_98 * local_90[0] * uStack_98._4_4_ * local_a0[1];
    iVar22 = (int)uStack_98 * (iVar5 + iVar4 * local_a0[1]);
    local_2f4 = iVar20 * ((iVar29 + iVar4 * local_a0[1]) - iVar3);
    local_300 = param_6 + lVar46 * local_2a8 + 2;
    iVar12 = iVar9 + iVar22;
    iVar23 = local_90[0] * uStack_98._4_4_;
    local_2b0 = iVar23 * iVar12;
    local_2c4 = iVar23 * ((iVar31 + iVar22) - iVar6);
    uVar58 = uVar56 & 0xfffffffffffffffc;
    lVar54 = (lVar57 + (lVar53 + iVar9) * lVar81) * lVar84;
    local_2b8 = param_6 + lVar53 * lVar81 * lVar84 + 2;
    uVar60 = uVar83 & 0xfffffffffffffffc;
    local_2c0 = param_6 + lVar54;
    local_2d8 = param_6 + lVar54 + uVar56;
    uVar61 = uVar78 & 0xfffffffffffffffc;
    local_2dc = local_90[0] * ((iVar33 + uStack_98._4_4_ * iVar12) - iVar2);
    uVar62 = uVar82 & 0xfffffffffffffffc;
    uVar68 = uVar87 & 0xfffffffffffffffc;
    uVar63 = uVar43 & 0xfffffffffffffffc;
    uVar69 = uVar66 & 0xfffffffffffffffc;
    uVar64 = uVar71 & 0xfffffffffffffffc;
    local_2d0 = param_6 + lVar54 + lVar86;
    iVar12 = iVar23 * (int)uStack_98;
    local_2e8 = local_2c0 + 2;
    local_2f0 = local_2d0 + 2;
    iVar22 = iVar20 * local_a0[1];
    local_2ac = 0;
    do {
      if (iVar5 != 0) {
        plVar42 = param_6 + local_2a8 * lVar45 * lVar74 * lVar81 * lVar84;
        if (lVar79 == 0) {
          memset(plVar42,0,-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar18 << 3);
        }
        else if (uVar18 != 0) {
          if (uVar18 < 4) {
            uVar51 = 0;
          }
          else {
            plVar42 = plVar42 + uVar69;
            uVar51 = uVar69;
            plVar41 = local_300;
            do {
              plVar41[-1] = lVar79;
              plVar41[-2] = lVar79;
              plVar41[1] = lVar79;
              *plVar41 = lVar79;
              uVar51 = uVar51 - 4;
              plVar41 = plVar41 + 4;
            } while (uVar51 != 0);
            uVar51 = uVar69;
            if (uVar69 == uVar66) goto LAB_00335274;
          }
          lVar53 = uVar66 - uVar51;
          do {
            lVar53 = lVar53 + -1;
            *plVar42 = lVar79;
            plVar42 = plVar42 + 1;
          } while (lVar53 != 0);
        }
      }
LAB_00335274:
      if (iVar5 < iVar26) {
        lVar54 = local_2a8 * lVar45;
        local_1d4 = local_2dc;
        local_1e8 = local_2d8;
        local_1e0 = local_2c0;
        local_1f0 = local_2d0;
        local_1f4 = local_2ac;
        local_208 = local_2e8;
        local_200 = local_2f0;
        local_20c = local_2b0;
        plVar42 = local_2b8;
        lVar53 = (long)iVar5;
        iVar72 = local_2c4;
        do {
          if (iVar9 != 0) {
            plVar41 = param_6 + (lVar54 + lVar53) * lVar74 * lVar81 * lVar84;
            if (lVar79 == 0) {
              memset(plVar41,0,-(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar16 << 3);
            }
            else if (uVar16 != 0) {
              if (uVar16 < 4) {
                uVar51 = 0;
              }
              else {
                plVar41 = plVar41 + uVar68;
                uVar51 = uVar68;
                plVar40 = plVar42;
                do {
                  plVar40[-1] = lVar79;
                  plVar40[-2] = lVar79;
                  plVar40[1] = lVar79;
                  *plVar40 = lVar79;
                  uVar51 = uVar51 - 4;
                  plVar40 = plVar40 + 4;
                } while (uVar51 != 0);
                uVar51 = uVar68;
                if (uVar68 == uVar87) goto LAB_00335420;
              }
              lVar47 = uVar87 - uVar51;
              do {
                lVar47 = lVar47 + -1;
                *plVar41 = lVar79;
                plVar41 = plVar41 + 1;
              } while (lVar47 != 0);
            }
          }
LAB_00335420:
          if (iVar9 < iVar25) {
            lVar48 = (lVar54 + lVar53) * lVar74;
            local_110 = local_1e0;
            local_118 = local_1f0;
            local_144 = local_1f4;
            local_130 = local_200;
            local_140 = local_208;
            lVar47 = (long)iVar9;
            plVar41 = local_1e8;
            iVar73 = local_1d4;
            iVar76 = local_20c;
            do {
              iVar80 = (int)lVar47;
              iVar44 = (int)lVar48;
              if (iVar10 != 0) {
                plVar40 = param_6 + iVar23 * (iVar44 + iVar80);
                if (lVar79 == 0) {
                  memset(plVar40,0,
                         -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar13 << 3);
                }
                else if (uVar13 != 0) {
                  if (uVar13 < 4) {
                    uVar51 = 0;
                  }
                  else {
                    plVar39 = param_6 + (long)iVar76 + 2;
                    plVar40 = plVar40 + uVar61;
                    uVar51 = uVar61;
                    do {
                      plVar39[-1] = lVar79;
                      plVar39[-2] = lVar79;
                      plVar39[1] = lVar79;
                      *plVar39 = lVar79;
                      uVar51 = uVar51 - 4;
                      plVar39 = plVar39 + 4;
                    } while (uVar51 != 0);
                    uVar51 = uVar61;
                    if (uVar61 == uVar78) goto LAB_003355b4;
                  }
                  lVar49 = uVar78 - uVar51;
                  do {
                    lVar49 = lVar49 + -1;
                    *plVar40 = lVar79;
                    plVar40 = plVar40 + 1;
                  } while (lVar49 != 0);
                }
              }
LAB_003355b4:
              if (iVar10 < iVar27) {
                lVar49 = (lVar48 + lVar47) * lVar81;
                iVar77 = ((iVar80 - iVar9) +
                         (((int)lVar53 - iVar5) + ((int)local_2a8 - iVar4) * local_80._4_4_) *
                         iStack_78) * iStack_74;
                if (uVar11 == 0) {
                  plVar40 = local_130;
                  lVar75 = lVar57;
                  do {
                    lVar85 = (lVar49 + lVar75) * lVar84;
                    memcpy(param_6 + lVar85,
                           (void *)(param_3 +
                                   (long)((((int)lVar75 - iVar10) + iVar77) * local_70[0]) * 8),__n)
                    ;
                    if (uVar24 != 0) {
                      plVar39 = param_6 + lVar85 + lVar86;
                      if (lVar79 == 0) {
                        memset(plVar39,0,uVar83 << 3);
                      }
                      else {
                        if (uVar24 < 4) {
                          uVar51 = 0;
                        }
                        else {
                          plVar39 = plVar39 + uVar60;
                          uVar51 = uVar60;
                          plVar50 = plVar40;
                          do {
                            plVar50[-1] = lVar79;
                            plVar50[-2] = lVar79;
                            plVar50[1] = lVar79;
                            *plVar50 = lVar79;
                            uVar51 = uVar51 - 4;
                            plVar50 = plVar50 + 4;
                          } while (uVar51 != 0);
                          uVar51 = uVar60;
                          if (uVar60 == uVar83) goto LAB_003357b0;
                        }
                        lVar85 = uVar83 - uVar51;
                        do {
                          lVar85 = lVar85 + -1;
                          *plVar39 = lVar79;
                          plVar39 = plVar39 + 1;
                        } while (lVar85 != 0);
                      }
                    }
LAB_003357b0:
                    lVar75 = lVar75 + 1;
                    plVar40 = plVar40 + lVar84;
                  } while (lVar75 < lVar67);
                }
                else {
                  lVar75 = lVar57;
                  plVar39 = local_130;
                  plVar40 = local_140;
                  if (lVar79 == 0) {
                    lVar75 = 0;
                    lVar49 = lVar57;
                    iVar77 = local_144;
                    do {
                      memset((void *)((long)local_110 + lVar75),0,uVar56 << 3);
                      memcpy((void *)((long)plVar41 + lVar75),(void *)(param_3 + (long)iVar77 * 8),
                             __n);
                      if (uVar24 != 0) {
                        memset((void *)((long)local_118 + lVar75),0,uVar83 << 3);
                      }
                      lVar49 = lVar49 + 1;
                      lVar75 = lVar75 + lVar84 * 8;
                      iVar77 = iVar77 + local_70[0];
                    } while (lVar49 < lVar67);
                  }
                  else {
                    do {
                      lVar85 = (lVar49 + lVar75) * lVar84;
                      plVar50 = param_6 + lVar85;
                      if (uVar11 < 4) {
                        uVar51 = 0;
LAB_00335694:
                        lVar55 = uVar56 - uVar51;
                        do {
                          lVar55 = lVar55 + -1;
                          *plVar50 = lVar79;
                          plVar50 = plVar50 + 1;
                        } while (lVar55 != 0);
                      }
                      else {
                        plVar50 = plVar50 + uVar58;
                        uVar51 = uVar58;
                        plVar65 = plVar40;
                        do {
                          plVar65[-1] = lVar79;
                          plVar65[-2] = lVar79;
                          plVar65[1] = lVar79;
                          *plVar65 = lVar79;
                          uVar51 = uVar51 - 4;
                          plVar65 = plVar65 + 4;
                        } while (uVar51 != 0);
                        uVar51 = uVar58;
                        if (uVar58 != uVar56) goto LAB_00335694;
                      }
                      memcpy(param_6 + lVar85 + uVar56,
                             (void *)(param_3 +
                                     (long)((((int)lVar75 - iVar10) + iVar77) * local_70[0]) * 8),
                             __n);
                      if (uVar24 != 0) {
                        plVar50 = param_6 + lVar85 + lVar86;
                        if (uVar24 < 4) {
                          uVar51 = 0;
                        }
                        else {
                          plVar50 = plVar50 + uVar60;
                          uVar51 = uVar60;
                          plVar65 = plVar39;
                          do {
                            plVar65[-1] = lVar79;
                            plVar65[-2] = lVar79;
                            plVar65[1] = lVar79;
                            *plVar65 = lVar79;
                            uVar51 = uVar51 - 4;
                            plVar65 = plVar65 + 4;
                          } while (uVar51 != 0);
                          uVar51 = uVar60;
                          if (uVar60 == uVar83) goto LAB_00335624;
                        }
                        lVar85 = uVar83 - uVar51;
                        do {
                          lVar85 = lVar85 + -1;
                          *plVar50 = lVar79;
                          plVar50 = plVar50 + 1;
                        } while (lVar85 != 0);
                      }
LAB_00335624:
                      lVar75 = lVar75 + 1;
                      plVar40 = plVar40 + lVar84;
                      plVar39 = plVar39 + lVar84;
                    } while (lVar75 < lVar67);
                  }
                }
              }
              if (iVar2 != 0) {
                plVar40 = param_6 + (iVar27 + (iVar80 + iVar44) * iVar34) * iVar36;
                if (lVar79 == 0) {
                  memset(plVar40,0,
                         -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3);
                }
                else if (uVar15 != 0) {
                  if (uVar15 < 4) {
                    uVar51 = 0;
                  }
                  else {
                    plVar39 = param_6 + (long)iVar73 + 2;
                    plVar40 = plVar40 + uVar62;
                    uVar51 = uVar62;
                    do {
                      plVar39[-1] = lVar79;
                      plVar39[-2] = lVar79;
                      plVar39[1] = lVar79;
                      *plVar39 = lVar79;
                      uVar51 = uVar51 - 4;
                      plVar39 = plVar39 + 4;
                    } while (uVar51 != 0);
                    uVar51 = uVar62;
                    if (uVar62 == uVar82) goto LAB_003354b8;
                  }
                  lVar49 = uVar82 - uVar51;
                  do {
                    lVar49 = lVar49 + -1;
                    *plVar40 = lVar79;
                    plVar40 = plVar40 + 1;
                  } while (lVar49 != 0);
                }
              }
LAB_003354b8:
              plVar41 = plVar41 + lVar70;
              local_140 = local_140 + lVar70;
              lVar47 = lVar47 + 1;
              iVar76 = iVar76 + iVar23;
              iVar73 = iVar73 + iVar23;
              local_130 = local_130 + lVar70;
              local_144 = local_144 + iStack_74 * local_70[0];
              local_118 = local_118 + lVar70;
              local_110 = local_110 + lVar70;
            } while (lVar47 < iVar25);
          }
          if (iVar6 != 0) {
            plVar41 = param_6 + iVar23 * (iVar25 + ((int)lVar53 + (int)lVar54) * iVar32);
            if (lVar79 == 0) {
              memset(plVar41,0,-(ulong)(uVar17 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar17 << 3);
            }
            else if (uVar17 != 0) {
              if (uVar17 < 4) {
                uVar51 = 0;
              }
              else {
                plVar40 = param_6 + (long)iVar72 + 2;
                plVar41 = plVar41 + uVar63;
                uVar51 = uVar63;
                do {
                  plVar40[-1] = lVar79;
                  plVar40[-2] = lVar79;
                  plVar40[1] = lVar79;
                  *plVar40 = lVar79;
                  uVar51 = uVar51 - 4;
                  plVar40 = plVar40 + 4;
                } while (uVar51 != 0);
                uVar51 = uVar63;
                if (uVar63 == uVar43) goto LAB_003352f8;
              }
              lVar47 = uVar43 - uVar51;
              do {
                lVar47 = lVar47 + -1;
                *plVar41 = lVar79;
                plVar41 = plVar41 + 1;
              } while (lVar47 != 0);
            }
          }
LAB_003352f8:
          lVar53 = lVar53 + 1;
          local_20c = local_20c + iVar12;
          plVar42 = plVar42 + lVar59;
          iVar72 = iVar72 + iVar12;
          local_208 = local_208 + lVar59;
          local_200 = local_200 + lVar59;
          local_1f4 = local_1f4 + iVar14;
          local_1f0 = local_1f0 + lVar59;
          local_1e8 = local_1e8 + lVar59;
          local_1e0 = local_1e0 + lVar59;
          local_1d4 = local_1d4 + iVar20;
        } while (lVar53 < iVar26);
      }
      if (iVar3 != 0) {
        plVar42 = param_6 + (iVar26 + iVar30 * (int)local_2a8) * iVar32 * iVar34 * iVar36;
        if (lVar79 == 0) {
          memset(plVar42,0,-(ulong)(uVar19 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar19 << 3);
        }
        else if (uVar19 != 0) {
          if (uVar19 < 4) {
            uVar51 = 0;
          }
          else {
            plVar41 = param_6 + (long)local_2f4 + 2;
            plVar42 = plVar42 + uVar64;
            uVar51 = uVar64;
            do {
              plVar41[-1] = lVar79;
              plVar41[-2] = lVar79;
              plVar41[1] = lVar79;
              *plVar41 = lVar79;
              uVar51 = uVar51 - 4;
              plVar41 = plVar41 + 4;
            } while (uVar51 != 0);
            uVar51 = uVar64;
            if (uVar64 == uVar71) goto LAB_00335110;
          }
          lVar53 = uVar71 - uVar51;
          do {
            lVar53 = lVar53 + -1;
            *plVar42 = lVar79;
            plVar42 = plVar42 + 1;
          } while (lVar53 != 0);
        }
      }
LAB_00335110:
      local_300 = local_300 + lVar46;
      local_2a8 = local_2a8 + 1;
      local_2b8 = local_2b8 + lVar59 * lVar45;
      local_2b0 = local_2b0 + iVar21;
      local_2e8 = local_2e8 + lVar46;
      local_2f0 = local_2f0 + lVar46;
      local_2ac = local_2ac + iVar14 * local_80._4_4_;
      local_2d0 = local_2d0 + lVar46;
      local_2d8 = local_2d8 + lVar46;
      local_2c0 = local_2c0 + lVar46;
      local_2dc = local_2dc + iVar22;
      local_2c4 = local_2c4 + iVar21;
      local_2f4 = local_2f4 + iVar22;
    } while (local_2a8 < (long)local_a0[0] - (long)iVar8);
  }
  if (iVar8 != 0) {
    lVar57 = (long)local_a0[1] * (long)iVar52 * (long)(int)uStack_98 * (long)uStack_98._4_4_ *
             (long)local_90[0];
    uVar24 = iVar35 * iVar33 * iVar31 * iVar29 * iVar8;
    plVar42 = param_6 + lVar57;
    uVar56 = (ulong)(int)uVar24;
    if (lVar79 == 0) {
      memset(plVar42,0,uVar56 << 3);
    }
    else if (uVar24 != 0) {
      if (uVar24 < 4) {
        uVar66 = 0;
      }
      else {
        uVar66 = uVar56 & 0xfffffffffffffffc;
        plVar42 = plVar42 + uVar66;
        param_6 = param_6 + lVar57 + 2;
        uVar83 = uVar66;
        do {
          param_6[-1] = lVar79;
          param_6[-2] = lVar79;
          param_6[1] = lVar79;
          *param_6 = lVar79;
          uVar83 = uVar83 - 4;
          param_6 = param_6 + 4;
        } while (uVar83 != 0);
        if (uVar66 == uVar56) goto LAB_00335b14;
      }
      lVar57 = uVar56 - uVar66;
      do {
        lVar57 = lVar57 + -1;
        *plVar42 = lVar79;
        plVar42 = plVar42 + 1;
      } while (lVar57 != 0);
    }
  }
LAB_00335b14:
  free(__ptr_00);
  free(piVar38);
  if ((__ptr != (void *)0x0) && (5 < iVar37)) {
    free(__ptr);
  }
  if (*(long *)(lVar28 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

