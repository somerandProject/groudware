// rea decompile_all
// name: FUN_00331380
// address: 0x331380
// body: available
// range: 0x331380-0x332437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33242c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x332430 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x332434 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00331578) */
/* WARNING: Removing unreachable block (ram,0x003323d8) */
/* WARNING: Removing unreachable block (ram,0x003323e0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x003315b8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00331380(char *param_1,int *param_2,long param_3,short *param_4,int *param_5,short *param_6
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  void *__ptr;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int *piVar39;
  int *__ptr_00;
  short *psVar40;
  short *psVar41;
  short *psVar42;
  short *psVar43;
  ulong uVar44;
  int iVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  short *psVar51;
  ulong uVar52;
  int iVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  ulong uVar57;
  long lVar58;
  ulong uVar59;
  long lVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  short *psVar66;
  ulong uVar67;
  long lVar68;
  ulong uVar69;
  ulong uVar70;
  long lVar71;
  size_t __n;
  ulong uVar72;
  int iVar73;
  int iVar74;
  long lVar75;
  long lVar76;
  int iVar77;
  int iVar78;
  ulong uVar79;
  int iVar80;
  long lVar81;
  ulong uVar82;
  ulong uVar83;
  long lVar84;
  long lVar85;
  long lVar86;
  ulong uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  short *local_300;
  int local_2f4;
  short *local_2f0;
  short *local_2e8;
  int local_2dc;
  short *local_2d8;
  short *local_2d0;
  int local_2c4;
  short *local_2c0;
  short *local_2b8;
  int local_2b0;
  int local_2ac;
  long local_2a8;
  int local_20c;
  short *local_208;
  short *local_200;
  int local_1f4;
  short *local_1f0;
  short *local_1e8;
  short *local_1e0;
  int local_1d4;
  int local_144;
  short *local_140;
  short *local_130;
  short *local_118;
  short *local_110;
  int local_a0 [2];
  undefined8 uStack_98;
  int local_90 [2];
  int local_88 [2];
  undefined8 local_80;
  int iStack_78;
  int iStack_74;
  int local_70 [2];
  long local_68;
  
  lVar29 = tpidr_el0;
  local_68 = *(long *)(lVar29 + 0x28);
  iVar9 = *param_2;
  if (5 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar25 = 5 - iVar9;
  local_88[0] = 5;
  if (0 < (int)uVar25) {
    uVar57 = (ulong)uVar25;
    if (uVar25 < 8) {
      uVar67 = 0;
    }
    else {
      uVar67 = uVar57 & 0xfffffff8;
      piVar39 = local_70;
      uVar83 = uVar67;
      do {
        piVar39[-2] = 1;
        piVar39[-1] = 1;
        piVar39[-4] = 1;
        piVar39[-3] = 1;
        piVar39[2] = 1;
        piVar39[3] = 1;
        piVar39[0] = 1;
        piVar39[1] = 1;
        uVar83 = uVar83 - 8;
        piVar39 = piVar39 + 8;
      } while (uVar83 != 0);
      if (uVar67 == uVar57) goto LAB_0033143c;
    }
    lVar58 = uVar57 - uVar67;
    piVar39 = local_88 + uVar67 + 2;
    do {
      lVar58 = lVar58 + -1;
      *piVar39 = 1;
      piVar39 = piVar39 + 1;
    } while (lVar58 != 0);
  }
LAB_0033143c:
  memcpy(local_88 + (long)(int)uVar25 + 2,param_2 + 2,(long)iVar9 << 2);
  iVar9 = *param_5;
  if (5 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar25 = 5 - iVar9;
  if (0 < (int)uVar25) {
    uVar57 = (ulong)uVar25;
    if (uVar25 < 8) {
      uVar67 = 0;
    }
    else {
      uVar67 = uVar57 & 0xfffffff8;
      piVar39 = local_90;
      uVar83 = uVar67;
      do {
        piVar39[-2] = 1;
        piVar39[-1] = 1;
        piVar39[-4] = 1;
        piVar39[-3] = 1;
        piVar39[2] = 1;
        piVar39[3] = 1;
        piVar39[0] = 1;
        piVar39[1] = 1;
        uVar83 = uVar83 - 8;
        piVar39 = piVar39 + 8;
      } while (uVar83 != 0);
      if (uVar67 == uVar57) goto LAB_003314d4;
    }
    lVar58 = uVar57 - uVar67;
    piVar39 = local_a0 + uVar67;
    do {
      lVar58 = lVar58 + -1;
      *piVar39 = 1;
      piVar39 = piVar39 + 1;
    } while (lVar58 != 0);
  }
LAB_003314d4:
  memcpy(local_a0 + (int)uVar25,param_5 + 2,(long)iVar9 << 2);
  piVar39 = (int *)FUN_004855e0(0x14);
  piVar39[0] = 0;
  piVar39[1] = 0;
  piVar39[2] = 0;
  piVar39[3] = 0;
  piVar39[4] = 0;
  cVar8 = *param_1;
  if ('\0' < cVar8) {
    memcpy(piVar39 + (long)-(int)cVar8 + 5,param_1 + 4,(ulong)(uint)(int)cVar8 << 2);
  }
  __ptr_00 = (int *)FUN_004855e0(0x14);
  __ptr_00[0] = 0;
  __ptr_00[1] = 0;
  __ptr_00[2] = 0;
  __ptr_00[3] = 0;
  __ptr_00[4] = 0;
  cVar8 = param_1[0x18];
  if ('\0' < cVar8) {
    memcpy(__ptr_00 + (long)-(int)cVar8 + 5,param_1 + 0x1c,(ulong)(uint)(int)cVar8 << 2);
  }
  iVar38 = local_88[0];
  iVar36 = local_90[0];
  iVar34 = uStack_98._4_4_;
  iVar32 = (int)uStack_98;
  iVar30 = local_a0[1];
  iVar4 = *piVar39;
  local_2a8 = (long)iVar4;
  iVar5 = piVar39[1];
  __ptr = (void *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  iVar10 = piVar39[2];
  iVar11 = piVar39[3];
  lVar58 = (long)iVar11;
  uVar12 = piVar39[4];
  uVar57 = (ulong)(int)uVar12;
  sVar7 = *param_4;
  iVar9 = *__ptr_00;
  iVar3 = __ptr_00[1];
  iVar6 = __ptr_00[2];
  iVar2 = __ptr_00[3];
  uVar25 = __ptr_00[4];
  uVar83 = (ulong)(int)uVar25;
  piVar1 = (int *)((long)__ptr + 0x10);
  if (local_88[0] < 6) {
    piVar1 = local_70;
  }
  iVar13 = *piVar1;
  if (iVar4 != 0) {
    uVar14 = local_90[0] * uStack_98._4_4_ * (int)uStack_98 * local_a0[1] * iVar4;
    uVar67 = (ulong)(int)uVar14;
    if (sVar7 == 0) {
      memset(param_6,0,uVar67 << 1);
    }
    else if (uVar14 != 0) {
      if (uVar14 < 0x10) {
        uVar59 = 0;
        psVar42 = param_6;
      }
      else {
        uVar59 = uVar67 & 0xfffffffffffffff0;
        uVar88 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
        uVar89 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
        psVar42 = param_6 + uVar59;
        psVar43 = param_6 + 8;
        uVar44 = uVar59;
        do {
          *(undefined8 *)(psVar43 + -4) = uVar89;
          *(undefined8 *)(psVar43 + -8) = uVar88;
          *(undefined8 *)(psVar43 + 4) = uVar89;
          *(undefined8 *)psVar43 = uVar88;
          uVar44 = uVar44 - 0x10;
          psVar43 = psVar43 + 0x10;
        } while (uVar44 != 0);
        if (uVar59 == uVar67) goto LAB_003316c8;
      }
      lVar46 = uVar67 - uVar59;
      do {
        lVar46 = lVar46 + -1;
        *psVar42 = sVar7;
        psVar42 = psVar42 + 1;
      } while (lVar46 != 0);
    }
  }
LAB_003316c8:
  iVar37 = local_90[0];
  iVar35 = uStack_98._4_4_;
  iVar33 = (int)uStack_98;
  iVar31 = local_a0[1];
  iVar53 = (int)((long)local_a0[0] - (long)iVar9);
  if (iVar4 < iVar53) {
    iVar15 = iVar36 * iVar34;
    __n = (long)iVar13 << 1;
    lVar81 = (long)uStack_98._4_4_;
    lVar84 = (long)local_90[0];
    uVar14 = iVar11 * iVar36;
    lVar86 = (long)(int)(iVar36 - uVar25);
    iVar26 = iVar32 - iVar6;
    uVar16 = iVar2 * iVar36;
    uVar79 = (ulong)(int)uVar14;
    lVar46 = (long)local_a0[1];
    lVar75 = (long)(int)uStack_98;
    iVar27 = iVar30 - iVar3;
    iVar28 = iVar34 - iVar2;
    uVar17 = iVar15 * iVar10;
    uVar18 = iVar15 * iVar6;
    lVar68 = (long)iVar28;
    uVar87 = (ulong)(int)uVar17;
    uVar44 = (ulong)(int)uVar18;
    lVar71 = lVar81 * lVar84;
    uVar82 = (ulong)(int)uVar16;
    uVar19 = iVar15 * iVar32 * iVar5;
    uVar20 = iVar15 * iVar32 * iVar3;
    uVar67 = (ulong)(int)uVar19;
    uVar72 = (ulong)(int)uVar20;
    iVar15 = iStack_78 * iStack_74 * local_70[0];
    lVar60 = lVar75 * lVar81 * lVar84;
    iVar21 = (int)uStack_98 * uStack_98._4_4_ * local_90[0];
    lVar54 = ((long)iVar5 + local_2a8 * lVar46) * lVar75;
    lVar47 = lVar46 * lVar75 * lVar81 * lVar84;
    iVar22 = (int)uStack_98 * local_90[0] * uStack_98._4_4_ * local_a0[1];
    iVar23 = (int)uStack_98 * (iVar5 + iVar4 * local_a0[1]);
    local_2f4 = iVar21 * ((iVar30 + iVar4 * local_a0[1]) - iVar3);
    local_300 = param_6 + lVar47 * local_2a8 + 8;
    iVar13 = iVar10 + iVar23;
    iVar24 = local_90[0] * uStack_98._4_4_;
    local_2b0 = iVar24 * iVar13;
    local_2c4 = iVar24 * ((iVar32 + iVar23) - iVar6);
    uVar59 = uVar57 & 0xfffffffffffffff0;
    lVar55 = (lVar58 + (lVar54 + iVar10) * lVar81) * lVar84;
    local_2b8 = param_6 + lVar54 * lVar81 * lVar84 + 8;
    uVar61 = uVar83 & 0xfffffffffffffff0;
    local_2c0 = param_6 + lVar55;
    local_2d8 = param_6 + lVar55 + uVar57;
    uVar62 = uVar79 & 0xfffffffffffffff0;
    local_2dc = local_90[0] * ((iVar34 + uStack_98._4_4_ * iVar13) - iVar2);
    uVar63 = uVar82 & 0xfffffffffffffff0;
    uVar69 = uVar87 & 0xfffffffffffffff0;
    uVar64 = uVar44 & 0xfffffffffffffff0;
    uVar70 = uVar67 & 0xfffffffffffffff0;
    uVar65 = uVar72 & 0xfffffffffffffff0;
    local_2d0 = param_6 + lVar55 + lVar86;
    iVar13 = iVar24 * (int)uStack_98;
    local_2e8 = local_2c0 + 8;
    local_2f0 = local_2d0 + 8;
    uVar88 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
    uVar89 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
    iVar23 = iVar21 * local_a0[1];
    local_2ac = 0;
    do {
      if (iVar5 != 0) {
        psVar43 = param_6 + local_2a8 * lVar46 * lVar75 * lVar81 * lVar84;
        if (sVar7 == 0) {
          memset(psVar43,0,-(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar19 << 1);
        }
        else if (uVar19 != 0) {
          if (uVar19 < 0x10) {
            uVar52 = 0;
          }
          else {
            psVar43 = psVar43 + uVar70;
            uVar52 = uVar70;
            psVar42 = local_300;
            do {
              *(undefined8 *)(psVar42 + -4) = uVar89;
              *(undefined8 *)(psVar42 + -8) = uVar88;
              *(undefined8 *)(psVar42 + 4) = uVar89;
              *(undefined8 *)psVar42 = uVar88;
              uVar52 = uVar52 - 0x10;
              psVar42 = psVar42 + 0x10;
            } while (uVar52 != 0);
            uVar52 = uVar70;
            if (uVar70 == uVar67) goto LAB_00331b1c;
          }
          lVar54 = uVar67 - uVar52;
          do {
            lVar54 = lVar54 + -1;
            *psVar43 = sVar7;
            psVar43 = psVar43 + 1;
          } while (lVar54 != 0);
        }
      }
LAB_00331b1c:
      if (iVar5 < iVar27) {
        lVar55 = local_2a8 * lVar46;
        local_1d4 = local_2dc;
        local_1e8 = local_2d8;
        local_1e0 = local_2c0;
        local_1f0 = local_2d0;
        local_1f4 = local_2ac;
        local_208 = local_2e8;
        local_200 = local_2f0;
        local_20c = local_2b0;
        psVar43 = local_2b8;
        lVar54 = (long)iVar5;
        iVar73 = local_2c4;
        do {
          if (iVar10 != 0) {
            psVar42 = param_6 + (lVar55 + lVar54) * lVar75 * lVar81 * lVar84;
            if (sVar7 == 0) {
              memset(psVar42,0,-(ulong)(uVar17 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar17 << 1);
            }
            else if (uVar17 != 0) {
              if (uVar17 < 0x10) {
                uVar52 = 0;
              }
              else {
                psVar42 = psVar42 + uVar69;
                uVar52 = uVar69;
                psVar41 = psVar43;
                do {
                  *(undefined8 *)(psVar41 + -4) = uVar89;
                  *(undefined8 *)(psVar41 + -8) = uVar88;
                  *(undefined8 *)(psVar41 + 4) = uVar89;
                  *(undefined8 *)psVar41 = uVar88;
                  uVar52 = uVar52 - 0x10;
                  psVar41 = psVar41 + 0x10;
                } while (uVar52 != 0);
                uVar52 = uVar69;
                if (uVar69 == uVar87) goto LAB_00331cc8;
              }
              lVar48 = uVar87 - uVar52;
              do {
                lVar48 = lVar48 + -1;
                *psVar42 = sVar7;
                psVar42 = psVar42 + 1;
              } while (lVar48 != 0);
            }
          }
LAB_00331cc8:
          if (iVar10 < iVar26) {
            lVar49 = (lVar55 + lVar54) * lVar75;
            local_110 = local_1e0;
            local_118 = local_1f0;
            local_144 = local_1f4;
            local_130 = local_200;
            local_140 = local_208;
            lVar48 = (long)iVar10;
            psVar42 = local_1e8;
            iVar74 = local_1d4;
            iVar77 = local_20c;
            do {
              iVar80 = (int)lVar48;
              iVar45 = (int)lVar49;
              if (iVar11 != 0) {
                psVar41 = param_6 + iVar24 * (iVar45 + iVar80);
                if (sVar7 == 0) {
                  memset(psVar41,0,
                         -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1);
                }
                else if (uVar14 != 0) {
                  if (uVar14 < 0x10) {
                    uVar52 = 0;
                  }
                  else {
                    psVar40 = param_6 + (long)iVar77 + 8;
                    psVar41 = psVar41 + uVar62;
                    uVar52 = uVar62;
                    do {
                      *(undefined8 *)(psVar40 + -4) = uVar89;
                      *(undefined8 *)(psVar40 + -8) = uVar88;
                      *(undefined8 *)(psVar40 + 4) = uVar89;
                      *(undefined8 *)psVar40 = uVar88;
                      uVar52 = uVar52 - 0x10;
                      psVar40 = psVar40 + 0x10;
                    } while (uVar52 != 0);
                    uVar52 = uVar62;
                    if (uVar62 == uVar79) goto LAB_00331e5c;
                  }
                  lVar50 = uVar79 - uVar52;
                  do {
                    lVar50 = lVar50 + -1;
                    *psVar41 = sVar7;
                    psVar41 = psVar41 + 1;
                  } while (lVar50 != 0);
                }
              }
LAB_00331e5c:
              if (iVar11 < iVar28) {
                lVar50 = (lVar49 + lVar48) * lVar81;
                iVar78 = ((iVar80 - iVar10) +
                         (((int)lVar54 - iVar5) + ((int)local_2a8 - iVar4) * local_80._4_4_) *
                         iStack_78) * iStack_74;
                if (uVar12 == 0) {
                  psVar41 = local_130;
                  lVar76 = lVar58;
                  do {
                    lVar85 = (lVar50 + lVar76) * lVar84;
                    memcpy(param_6 + lVar85,
                           (void *)(param_3 +
                                   (long)((((int)lVar76 - iVar11) + iVar78) * local_70[0]) * 2),__n)
                    ;
                    if (uVar25 != 0) {
                      psVar40 = param_6 + lVar85 + lVar86;
                      if (sVar7 == 0) {
                        memset(psVar40,0,uVar83 << 1);
                      }
                      else {
                        if (uVar25 < 0x10) {
                          uVar52 = 0;
                        }
                        else {
                          psVar40 = psVar40 + uVar61;
                          uVar52 = uVar61;
                          psVar51 = psVar41;
                          do {
                            *(undefined8 *)(psVar51 + -4) = uVar89;
                            *(undefined8 *)(psVar51 + -8) = uVar88;
                            *(undefined8 *)(psVar51 + 4) = uVar89;
                            *(undefined8 *)psVar51 = uVar88;
                            uVar52 = uVar52 - 0x10;
                            psVar51 = psVar51 + 0x10;
                          } while (uVar52 != 0);
                          uVar52 = uVar61;
                          if (uVar61 == uVar83) goto LAB_00332058;
                        }
                        lVar85 = uVar83 - uVar52;
                        do {
                          lVar85 = lVar85 + -1;
                          *psVar40 = sVar7;
                          psVar40 = psVar40 + 1;
                        } while (lVar85 != 0);
                      }
                    }
LAB_00332058:
                    lVar76 = lVar76 + 1;
                    psVar41 = psVar41 + lVar84;
                  } while (lVar76 < lVar68);
                }
                else {
                  lVar76 = lVar58;
                  psVar40 = local_130;
                  psVar41 = local_140;
                  if (sVar7 == 0) {
                    lVar76 = 0;
                    lVar50 = lVar58;
                    iVar78 = local_144;
                    do {
                      memset((void *)((long)local_110 + lVar76),0,uVar57 << 1);
                      memcpy((void *)((long)psVar42 + lVar76),(void *)(param_3 + (long)iVar78 * 2),
                             __n);
                      if (uVar25 != 0) {
                        memset((void *)((long)local_118 + lVar76),0,uVar83 << 1);
                      }
                      lVar50 = lVar50 + 1;
                      lVar76 = lVar76 + lVar84 * 2;
                      iVar78 = iVar78 + local_70[0];
                    } while (lVar50 < lVar68);
                  }
                  else {
                    do {
                      lVar85 = (lVar50 + lVar76) * lVar84;
                      psVar51 = param_6 + lVar85;
                      if (uVar12 < 0x10) {
                        uVar52 = 0;
LAB_00331f3c:
                        lVar56 = uVar57 - uVar52;
                        do {
                          lVar56 = lVar56 + -1;
                          *psVar51 = sVar7;
                          psVar51 = psVar51 + 1;
                        } while (lVar56 != 0);
                      }
                      else {
                        psVar51 = psVar51 + uVar59;
                        uVar52 = uVar59;
                        psVar66 = psVar41;
                        do {
                          *(undefined8 *)(psVar66 + -4) = uVar89;
                          *(undefined8 *)(psVar66 + -8) = uVar88;
                          *(undefined8 *)(psVar66 + 4) = uVar89;
                          *(undefined8 *)psVar66 = uVar88;
                          uVar52 = uVar52 - 0x10;
                          psVar66 = psVar66 + 0x10;
                        } while (uVar52 != 0);
                        uVar52 = uVar59;
                        if (uVar59 != uVar57) goto LAB_00331f3c;
                      }
                      memcpy(param_6 + lVar85 + uVar57,
                             (void *)(param_3 +
                                     (long)((((int)lVar76 - iVar11) + iVar78) * local_70[0]) * 2),
                             __n);
                      if (uVar25 != 0) {
                        psVar51 = param_6 + lVar85 + lVar86;
                        if (uVar25 < 0x10) {
                          uVar52 = 0;
                        }
                        else {
                          psVar51 = psVar51 + uVar61;
                          uVar52 = uVar61;
                          psVar66 = psVar40;
                          do {
                            *(undefined8 *)(psVar66 + -4) = uVar89;
                            *(undefined8 *)(psVar66 + -8) = uVar88;
                            *(undefined8 *)(psVar66 + 4) = uVar89;
                            *(undefined8 *)psVar66 = uVar88;
                            uVar52 = uVar52 - 0x10;
                            psVar66 = psVar66 + 0x10;
                          } while (uVar52 != 0);
                          uVar52 = uVar61;
                          if (uVar61 == uVar83) goto LAB_00331ecc;
                        }
                        lVar85 = uVar83 - uVar52;
                        do {
                          lVar85 = lVar85 + -1;
                          *psVar51 = sVar7;
                          psVar51 = psVar51 + 1;
                        } while (lVar85 != 0);
                      }
LAB_00331ecc:
                      lVar76 = lVar76 + 1;
                      psVar41 = psVar41 + lVar84;
                      psVar40 = psVar40 + lVar84;
                    } while (lVar76 < lVar68);
                  }
                }
              }
              if (iVar2 != 0) {
                psVar41 = param_6 + (iVar28 + (iVar80 + iVar45) * iVar35) * iVar37;
                if (sVar7 == 0) {
                  memset(psVar41,0,
                         -(ulong)(uVar16 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar16 << 1);
                }
                else if (uVar16 != 0) {
                  if (uVar16 < 0x10) {
                    uVar52 = 0;
                  }
                  else {
                    psVar40 = param_6 + (long)iVar74 + 8;
                    psVar41 = psVar41 + uVar63;
                    uVar52 = uVar63;
                    do {
                      *(undefined8 *)(psVar40 + -4) = uVar89;
                      *(undefined8 *)(psVar40 + -8) = uVar88;
                      *(undefined8 *)(psVar40 + 4) = uVar89;
                      *(undefined8 *)psVar40 = uVar88;
                      uVar52 = uVar52 - 0x10;
                      psVar40 = psVar40 + 0x10;
                    } while (uVar52 != 0);
                    uVar52 = uVar63;
                    if (uVar63 == uVar82) goto LAB_00331d60;
                  }
                  lVar50 = uVar82 - uVar52;
                  do {
                    lVar50 = lVar50 + -1;
                    *psVar41 = sVar7;
                    psVar41 = psVar41 + 1;
                  } while (lVar50 != 0);
                }
              }
LAB_00331d60:
              psVar42 = psVar42 + lVar71;
              local_140 = local_140 + lVar71;
              lVar48 = lVar48 + 1;
              iVar77 = iVar77 + iVar24;
              iVar74 = iVar74 + iVar24;
              local_130 = local_130 + lVar71;
              local_144 = local_144 + iStack_74 * local_70[0];
              local_118 = local_118 + lVar71;
              local_110 = local_110 + lVar71;
            } while (lVar48 < iVar26);
          }
          if (iVar6 != 0) {
            psVar42 = param_6 + iVar24 * (iVar26 + ((int)lVar54 + (int)lVar55) * iVar33);
            if (sVar7 == 0) {
              memset(psVar42,0,-(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1);
            }
            else if (uVar18 != 0) {
              if (uVar18 < 0x10) {
                uVar52 = 0;
              }
              else {
                psVar41 = param_6 + (long)iVar73 + 8;
                psVar42 = psVar42 + uVar64;
                uVar52 = uVar64;
                do {
                  *(undefined8 *)(psVar41 + -4) = uVar89;
                  *(undefined8 *)(psVar41 + -8) = uVar88;
                  *(undefined8 *)(psVar41 + 4) = uVar89;
                  *(undefined8 *)psVar41 = uVar88;
                  uVar52 = uVar52 - 0x10;
                  psVar41 = psVar41 + 0x10;
                } while (uVar52 != 0);
                uVar52 = uVar64;
                if (uVar64 == uVar44) goto LAB_00331ba0;
              }
              lVar48 = uVar44 - uVar52;
              do {
                lVar48 = lVar48 + -1;
                *psVar42 = sVar7;
                psVar42 = psVar42 + 1;
              } while (lVar48 != 0);
            }
          }
LAB_00331ba0:
          lVar54 = lVar54 + 1;
          local_20c = local_20c + iVar13;
          psVar43 = psVar43 + lVar60;
          iVar73 = iVar73 + iVar13;
          local_208 = local_208 + lVar60;
          local_200 = local_200 + lVar60;
          local_1f4 = local_1f4 + iVar15;
          local_1f0 = local_1f0 + lVar60;
          local_1e8 = local_1e8 + lVar60;
          local_1e0 = local_1e0 + lVar60;
          local_1d4 = local_1d4 + iVar21;
        } while (lVar54 < iVar27);
      }
      if (iVar3 != 0) {
        psVar43 = param_6 + (iVar27 + iVar31 * (int)local_2a8) * iVar33 * iVar35 * iVar37;
        if (sVar7 == 0) {
          memset(psVar43,0,-(ulong)(uVar20 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar20 << 1);
        }
        else if (uVar20 != 0) {
          if (uVar20 < 0x10) {
            uVar52 = 0;
          }
          else {
            psVar42 = param_6 + (long)local_2f4 + 8;
            psVar43 = psVar43 + uVar65;
            uVar52 = uVar65;
            do {
              *(undefined8 *)(psVar42 + -4) = uVar89;
              *(undefined8 *)(psVar42 + -8) = uVar88;
              *(undefined8 *)(psVar42 + 4) = uVar89;
              *(undefined8 *)psVar42 = uVar88;
              uVar52 = uVar52 - 0x10;
              psVar42 = psVar42 + 0x10;
            } while (uVar52 != 0);
            uVar52 = uVar65;
            if (uVar65 == uVar72) goto LAB_003319b8;
          }
          lVar54 = uVar72 - uVar52;
          do {
            lVar54 = lVar54 + -1;
            *psVar43 = sVar7;
            psVar43 = psVar43 + 1;
          } while (lVar54 != 0);
        }
      }
LAB_003319b8:
      local_300 = local_300 + lVar47;
      local_2a8 = local_2a8 + 1;
      local_2b8 = local_2b8 + lVar60 * lVar46;
      local_2b0 = local_2b0 + iVar22;
      local_2e8 = local_2e8 + lVar47;
      local_2f0 = local_2f0 + lVar47;
      local_2ac = local_2ac + iVar15 * local_80._4_4_;
      local_2d0 = local_2d0 + lVar47;
      local_2d8 = local_2d8 + lVar47;
      local_2c0 = local_2c0 + lVar47;
      local_2dc = local_2dc + iVar23;
      local_2c4 = local_2c4 + iVar22;
      local_2f4 = local_2f4 + iVar23;
    } while (local_2a8 < (long)local_a0[0] - (long)iVar9);
  }
  if (iVar9 != 0) {
    lVar58 = (long)local_a0[1] * (long)iVar53 * (long)(int)uStack_98 * (long)uStack_98._4_4_ *
             (long)local_90[0];
    uVar25 = iVar36 * iVar34 * iVar32 * iVar30 * iVar9;
    psVar43 = param_6 + lVar58;
    uVar57 = (ulong)(int)uVar25;
    if (sVar7 == 0) {
      memset(psVar43,0,uVar57 << 1);
    }
    else if (uVar25 != 0) {
      if (uVar25 < 0x10) {
        uVar67 = 0;
      }
      else {
        uVar67 = uVar57 & 0xfffffffffffffff0;
        uVar88 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
        uVar89 = CONCAT26(sVar7,CONCAT24(sVar7,CONCAT22(sVar7,sVar7)));
        psVar43 = psVar43 + uVar67;
        param_6 = param_6 + lVar58 + 8;
        uVar83 = uVar67;
        do {
          *(undefined8 *)(param_6 + -4) = uVar89;
          *(undefined8 *)(param_6 + -8) = uVar88;
          *(undefined8 *)(param_6 + 4) = uVar89;
          *(undefined8 *)param_6 = uVar88;
          uVar83 = uVar83 - 0x10;
          param_6 = param_6 + 0x10;
        } while (uVar83 != 0);
        if (uVar67 == uVar57) goto LAB_003323bc;
      }
      lVar58 = uVar57 - uVar67;
      do {
        lVar58 = lVar58 + -1;
        *psVar43 = sVar7;
        psVar43 = psVar43 + 1;
      } while (lVar58 != 0);
    }
  }
LAB_003323bc:
  free(__ptr_00);
  free(piVar39);
  if ((__ptr != (void *)0x0) && (5 < iVar38)) {
    free(__ptr);
  }
  if (*(long *)(lVar29 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

