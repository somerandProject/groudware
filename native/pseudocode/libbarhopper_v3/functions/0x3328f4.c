// rea decompile_all
// name: FUN_003328f4
// address: 0x3328f4
// body: available
// range: 0x3328f4-0x333a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333a14 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x333a18 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x333a1c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00332aec) */
/* WARNING: Removing unreachable block (ram,0x003339c0) */
/* WARNING: Removing unreachable block (ram,0x003339c8) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x00332b28 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003328f4(char *param_1,int *param_2,long param_3,float *param_4,int *param_5,float *param_6
                 )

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
  undefined8 uVar29;
  undefined8 uVar30;
  void *__ptr;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int *piVar40;
  int *__ptr_00;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  ulong uVar45;
  long lVar46;
  int iVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  float *pfVar51;
  ulong uVar52;
  float *pfVar53;
  long lVar54;
  int iVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  ulong uVar59;
  long lVar60;
  long lVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  float *pfVar68;
  ulong uVar69;
  long lVar70;
  ulong uVar71;
  ulong uVar72;
  long lVar73;
  size_t __n;
  ulong uVar74;
  int iVar75;
  int iVar76;
  ulong uVar77;
  long lVar78;
  long lVar79;
  int iVar80;
  long lVar81;
  long lVar82;
  long lVar83;
  int iVar84;
  int iVar85;
  long lVar86;
  ulong uVar87;
  int __c;
  long lVar88;
  ulong uVar89;
  float fVar90;
  float *local_310;
  int local_304;
  float *local_2f0;
  float *local_2e8;
  int local_2dc;
  float *local_2d8;
  float *local_2d0;
  int local_2c4;
  float *local_2c0;
  float *local_2b8;
  int local_2b0;
  int local_2ac;
  long local_2a8;
  int local_204;
  float *local_200;
  float *local_1f8;
  int local_1ec;
  float *local_1e8;
  float *local_1e0;
  float *local_1d8;
  int local_1cc;
  int local_154;
  float *local_150;
  float *local_140;
  float *local_120;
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
    uVar59 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar69 = 0;
    }
    else {
      uVar69 = uVar59 & 0xfffffff8;
      piVar40 = local_70;
      uVar48 = uVar69;
      do {
        piVar40[-2] = 1;
        piVar40[-1] = 1;
        piVar40[-4] = 1;
        piVar40[-3] = 1;
        piVar40[2] = 1;
        piVar40[3] = 1;
        piVar40[0] = 1;
        piVar40[1] = 1;
        uVar48 = uVar48 - 8;
        piVar40 = piVar40 + 8;
      } while (uVar48 != 0);
      if (uVar69 == uVar59) goto LAB_003329b0;
    }
    lVar60 = uVar59 - uVar69;
    piVar40 = local_88 + uVar69 + 2;
    do {
      lVar60 = lVar60 + -1;
      *piVar40 = 1;
      piVar40 = piVar40 + 1;
    } while (lVar60 != 0);
  }
LAB_003329b0:
  memcpy(local_88 + (long)(int)uVar24 + 2,param_2 + 2,(long)iVar8 << 2);
  iVar8 = *param_5;
  if (5 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 5 - iVar8;
  if (0 < (int)uVar24) {
    uVar59 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar69 = 0;
    }
    else {
      uVar69 = uVar59 & 0xfffffff8;
      piVar40 = local_90;
      uVar48 = uVar69;
      do {
        piVar40[-2] = 1;
        piVar40[-1] = 1;
        piVar40[-4] = 1;
        piVar40[-3] = 1;
        piVar40[2] = 1;
        piVar40[3] = 1;
        piVar40[0] = 1;
        piVar40[1] = 1;
        uVar48 = uVar48 - 8;
        piVar40 = piVar40 + 8;
      } while (uVar48 != 0);
      if (uVar69 == uVar59) goto LAB_00332a48;
    }
    lVar60 = uVar59 - uVar69;
    piVar40 = local_a0 + uVar69;
    do {
      lVar60 = lVar60 + -1;
      *piVar40 = 1;
      piVar40 = piVar40 + 1;
    } while (lVar60 != 0);
  }
LAB_00332a48:
  memcpy(local_a0 + (int)uVar24,param_5 + 2,(long)iVar8 << 2);
  piVar40 = (int *)FUN_004855e0(0x14);
  piVar40[0] = 0;
  piVar40[1] = 0;
  piVar40[2] = 0;
  piVar40[3] = 0;
  piVar40[4] = 0;
  cVar7 = *param_1;
  if ('\0' < cVar7) {
    memcpy(piVar40 + (long)-(int)cVar7 + 5,param_1 + 4,(ulong)(uint)(int)cVar7 << 2);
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
  iVar39 = local_88[0];
  iVar37 = local_90[0];
  iVar35 = uStack_98._4_4_;
  iVar33 = (int)uStack_98;
  iVar31 = local_a0[1];
  fVar90 = *param_4;
  iVar3 = *piVar40;
  local_2a8 = (long)iVar3;
  iVar4 = piVar40[1];
  __ptr = (void *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  iVar9 = piVar40[2];
  iVar10 = piVar40[3];
  lVar60 = (long)iVar10;
  uVar24 = piVar40[4];
  uVar59 = (ulong)(int)uVar24;
  iVar8 = *__ptr_00;
  iVar2 = __ptr_00[1];
  iVar5 = __ptr_00[2];
  iVar6 = __ptr_00[3];
  uVar11 = __ptr_00[4];
  uVar48 = (ulong)(int)uVar11;
  piVar1 = (int *)((long)__ptr + 0x10);
  if (local_88[0] < 6) {
    piVar1 = local_70;
  }
  iVar12 = *piVar1;
  if (iVar3 != 0) {
    uVar13 = local_90[0] * uStack_98._4_4_ * (int)uStack_98 * local_a0[1] * iVar3;
    uVar69 = (ulong)(int)uVar13;
    if (fVar90 == 0.0) {
      memset(param_6,(int)fVar90,uVar69 << 2);
    }
    else if (uVar13 != 0) {
      if (uVar13 < 8) {
        uVar62 = 0;
        pfVar43 = param_6;
      }
      else {
        uVar62 = uVar69 & 0xfffffffffffffff8;
        pfVar43 = param_6 + uVar62;
        pfVar44 = param_6 + 4;
        uVar45 = uVar62;
        do {
          *(ulong *)(pfVar44 + -2) = CONCAT44(fVar90,fVar90);
          *(ulong *)(pfVar44 + -4) = CONCAT44(fVar90,fVar90);
          *(ulong *)(pfVar44 + 2) = CONCAT44(fVar90,fVar90);
          *(ulong *)pfVar44 = CONCAT44(fVar90,fVar90);
          uVar45 = uVar45 - 8;
          pfVar44 = pfVar44 + 8;
        } while (uVar45 != 0);
        if (uVar62 == uVar69) goto LAB_00332c58;
      }
      lVar46 = uVar69 - uVar62;
      do {
        lVar46 = lVar46 + -1;
        *pfVar43 = fVar90;
        pfVar43 = pfVar43 + 1;
      } while (lVar46 != 0);
    }
  }
LAB_00332c58:
  iVar38 = local_90[0];
  iVar36 = uStack_98._4_4_;
  iVar34 = (int)uStack_98;
  iVar32 = local_a0[1];
  iVar55 = (int)((long)local_a0[0] - (long)iVar8);
  if (iVar3 < iVar55) {
    iVar14 = iVar37 * iVar35;
    __n = (long)iVar12 << 2;
    lVar82 = (long)uStack_98._4_4_;
    lVar83 = (long)local_90[0];
    uVar13 = iVar10 * iVar37;
    lVar88 = (long)(int)(iVar37 - uVar11);
    iVar25 = iVar33 - iVar5;
    uVar15 = iVar6 * iVar37;
    uVar77 = (ulong)(int)uVar13;
    lVar46 = (long)local_a0[1];
    lVar81 = (long)(int)uStack_98;
    iVar26 = iVar31 - iVar2;
    iVar27 = iVar35 - iVar6;
    uVar16 = iVar14 * iVar9;
    uVar17 = iVar14 * iVar5;
    lVar70 = (long)iVar27;
    uVar89 = (ulong)(int)uVar16;
    uVar45 = (ulong)(int)uVar17;
    lVar73 = lVar82 * lVar83;
    uVar87 = (ulong)(int)uVar15;
    uVar18 = iVar14 * iVar33 * iVar4;
    uVar19 = iVar14 * iVar33 * iVar2;
    uVar69 = (ulong)(int)uVar18;
    uVar74 = (ulong)(int)uVar19;
    iVar14 = iStack_78 * iStack_74 * local_70[0];
    lVar61 = lVar81 * lVar82 * lVar83;
    iVar20 = (int)uStack_98 * uStack_98._4_4_ * local_90[0];
    lVar56 = ((long)iVar4 + local_2a8 * lVar46) * lVar81;
    lVar49 = lVar46 * lVar81 * lVar82 * lVar83;
    iVar21 = (int)uStack_98 * local_90[0] * uStack_98._4_4_ * local_a0[1];
    iVar22 = (int)uStack_98 * (iVar4 + iVar3 * local_a0[1]);
    local_304 = iVar20 * ((iVar31 + iVar3 * local_a0[1]) - iVar2);
    local_310 = param_6 + lVar49 * local_2a8 + 4;
    iVar12 = iVar9 + iVar22;
    iVar23 = local_90[0] * uStack_98._4_4_;
    local_2b0 = iVar23 * iVar12;
    local_2c4 = iVar23 * ((iVar33 + iVar22) - iVar5);
    lVar57 = (lVar60 + (lVar56 + iVar9) * lVar82) * lVar83;
    local_2b8 = param_6 + lVar56 * lVar82 * lVar83 + 4;
    local_2c0 = param_6 + lVar57;
    uVar62 = uVar59 & 0xfffffffffffffff8;
    local_2d8 = param_6 + lVar57 + uVar59;
    uVar63 = uVar48 & 0xfffffffffffffff8;
    local_2dc = local_90[0] * ((iVar35 + uStack_98._4_4_ * iVar12) - iVar6);
    uVar64 = uVar77 & 0xfffffffffffffff8;
    uVar65 = uVar87 & 0xfffffffffffffff8;
    uVar71 = uVar89 & 0xfffffffffffffff8;
    uVar66 = uVar45 & 0xfffffffffffffff8;
    uVar72 = uVar69 & 0xfffffffffffffff8;
    uVar67 = uVar74 & 0xfffffffffffffff8;
    local_2d0 = param_6 + lVar57 + lVar88;
    iVar12 = iVar23 * (int)uStack_98;
    local_2e8 = local_2c0 + 4;
    local_2f0 = local_2d0 + 4;
    uVar29 = CONCAT44(fVar90,fVar90);
    uVar30 = CONCAT44(fVar90,fVar90);
    __c = (int)fVar90;
    iVar22 = iVar20 * local_a0[1];
    local_2ac = 0;
    do {
      if (iVar4 != 0) {
        pfVar44 = param_6 + local_2a8 * lVar46 * lVar81 * lVar82 * lVar83;
        if (fVar90 == 0.0) {
          memset(pfVar44,__c,-(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2);
        }
        else if (uVar18 != 0) {
          if (uVar18 < 8) {
            uVar52 = 0;
          }
          else {
            pfVar44 = pfVar44 + uVar72;
            uVar52 = uVar72;
            pfVar43 = local_310;
            do {
              *(undefined8 *)(pfVar43 + -2) = uVar30;
              *(undefined8 *)(pfVar43 + -4) = uVar29;
              *(undefined8 *)(pfVar43 + 2) = uVar30;
              *(undefined8 *)pfVar43 = uVar29;
              uVar52 = uVar52 - 8;
              pfVar43 = pfVar43 + 8;
            } while (uVar52 != 0);
            uVar52 = uVar72;
            if (uVar72 == uVar69) goto LAB_003330b4;
          }
          lVar56 = uVar69 - uVar52;
          do {
            lVar56 = lVar56 + -1;
            *pfVar44 = fVar90;
            pfVar44 = pfVar44 + 1;
          } while (lVar56 != 0);
        }
      }
LAB_003330b4:
      if (iVar4 < iVar26) {
        lVar57 = local_2a8 * lVar46;
        local_1cc = local_2dc;
        local_1e0 = local_2d8;
        local_1d8 = local_2c0;
        local_1e8 = local_2d0;
        local_1ec = local_2ac;
        local_200 = local_2e8;
        local_1f8 = local_2f0;
        local_204 = local_2b0;
        pfVar44 = local_2b8;
        lVar56 = (long)iVar4;
        iVar75 = local_2c4;
        do {
          if (iVar9 != 0) {
            pfVar43 = param_6 + (lVar57 + lVar56) * lVar81 * lVar82 * lVar83;
            if (fVar90 == 0.0) {
              memset(pfVar43,__c,-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2)
              ;
            }
            else if (uVar16 != 0) {
              if (uVar16 < 8) {
                uVar52 = 0;
              }
              else {
                pfVar43 = pfVar43 + uVar71;
                uVar52 = uVar71;
                pfVar53 = pfVar44;
                do {
                  *(undefined8 *)(pfVar53 + -2) = uVar30;
                  *(undefined8 *)(pfVar53 + -4) = uVar29;
                  *(undefined8 *)(pfVar53 + 2) = uVar30;
                  *(undefined8 *)pfVar53 = uVar29;
                  uVar52 = uVar52 - 8;
                  pfVar53 = pfVar53 + 8;
                } while (uVar52 != 0);
                uVar52 = uVar71;
                if (uVar71 == uVar89) goto LAB_0033326c;
              }
              lVar54 = uVar89 - uVar52;
              do {
                lVar54 = lVar54 + -1;
                *pfVar43 = fVar90;
                pfVar43 = pfVar43 + 1;
              } while (lVar54 != 0);
            }
          }
LAB_0033326c:
          if (iVar9 < iVar25) {
            lVar50 = (lVar57 + lVar56) * lVar81;
            local_120 = local_1e8;
            local_154 = local_1ec;
            local_140 = local_1f8;
            local_150 = local_200;
            pfVar43 = local_1e0;
            lVar54 = (long)iVar9;
            pfVar53 = local_1d8;
            iVar76 = local_1cc;
            iVar80 = local_204;
            do {
              iVar84 = (int)lVar54;
              iVar47 = (int)lVar50;
              if (iVar10 != 0) {
                pfVar42 = param_6 + iVar23 * (iVar47 + iVar84);
                if (fVar90 == 0.0) {
                  memset(pfVar42,__c,
                         -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2);
                }
                else if (uVar13 != 0) {
                  if (uVar13 < 8) {
                    uVar52 = 0;
                  }
                  else {
                    pfVar41 = param_6 + (long)iVar80 + 4;
                    pfVar42 = pfVar42 + uVar64;
                    uVar52 = uVar64;
                    do {
                      *(undefined8 *)(pfVar41 + -2) = uVar30;
                      *(undefined8 *)(pfVar41 + -4) = uVar29;
                      *(undefined8 *)(pfVar41 + 2) = uVar30;
                      *(undefined8 *)pfVar41 = uVar29;
                      uVar52 = uVar52 - 8;
                      pfVar41 = pfVar41 + 8;
                    } while (uVar52 != 0);
                    uVar52 = uVar64;
                    if (uVar64 == uVar77) goto LAB_003333f8;
                  }
                  lVar78 = uVar77 - uVar52;
                  do {
                    lVar78 = lVar78 + -1;
                    *pfVar42 = fVar90;
                    pfVar42 = pfVar42 + 1;
                  } while (lVar78 != 0);
                }
              }
LAB_003333f8:
              if (iVar10 < iVar27) {
                lVar78 = (lVar50 + lVar54) * lVar82;
                iVar85 = ((iVar84 - iVar9) +
                         (((int)lVar56 - iVar4) + ((int)local_2a8 - iVar3) * local_80._4_4_) *
                         iStack_78) * iStack_74;
                if (uVar24 == 0) {
                  pfVar42 = local_140;
                  lVar79 = lVar60;
                  do {
                    lVar86 = (lVar78 + lVar79) * lVar83;
                    memcpy(param_6 + lVar86,
                           (void *)(param_3 +
                                   (long)((((int)lVar79 - iVar10) + iVar85) * local_70[0]) * 4),__n)
                    ;
                    if (uVar11 != 0) {
                      pfVar41 = param_6 + lVar86 + lVar88;
                      if (fVar90 == 0.0) {
                        memset(pfVar41,__c,uVar48 << 2);
                      }
                      else {
                        if (uVar11 < 8) {
                          uVar52 = 0;
                        }
                        else {
                          pfVar41 = pfVar41 + uVar63;
                          uVar52 = uVar63;
                          pfVar51 = pfVar42;
                          do {
                            *(undefined8 *)(pfVar51 + -2) = uVar30;
                            *(undefined8 *)(pfVar51 + -4) = uVar29;
                            *(undefined8 *)(pfVar51 + 2) = uVar30;
                            *(undefined8 *)pfVar51 = uVar29;
                            uVar52 = uVar52 - 8;
                            pfVar51 = pfVar51 + 8;
                          } while (uVar52 != 0);
                          uVar52 = uVar63;
                          if (uVar63 == uVar48) goto LAB_00333614;
                        }
                        lVar86 = uVar48 - uVar52;
                        do {
                          lVar86 = lVar86 + -1;
                          *pfVar41 = fVar90;
                          pfVar41 = pfVar41 + 1;
                        } while (lVar86 != 0);
                      }
                    }
LAB_00333614:
                    lVar79 = lVar79 + 1;
                    pfVar42 = pfVar42 + lVar83;
                  } while (lVar79 < lVar70);
                }
                else {
                  lVar79 = lVar60;
                  pfVar42 = local_150;
                  pfVar41 = local_140;
                  if (fVar90 == 0.0) {
                    lVar79 = 0;
                    lVar78 = lVar60;
                    iVar85 = local_154;
                    do {
                      memset((void *)((long)pfVar53 + lVar79),__c,uVar59 << 2);
                      memcpy((void *)((long)pfVar43 + lVar79),(void *)(param_3 + (long)iVar85 * 4),
                             __n);
                      if (uVar11 != 0) {
                        memset((void *)((long)local_120 + lVar79),__c,uVar48 << 2);
                      }
                      lVar78 = lVar78 + 1;
                      lVar79 = lVar79 + lVar83 * 4;
                      iVar85 = iVar85 + local_70[0];
                    } while (lVar78 < lVar70);
                  }
                  else {
                    do {
                      lVar86 = (lVar78 + lVar79) * lVar83;
                      pfVar51 = param_6 + lVar86;
                      if (uVar24 < 8) {
                        uVar52 = 0;
LAB_00333544:
                        lVar58 = uVar59 - uVar52;
                        do {
                          lVar58 = lVar58 + -1;
                          *pfVar51 = fVar90;
                          pfVar51 = pfVar51 + 1;
                        } while (lVar58 != 0);
                      }
                      else {
                        pfVar51 = pfVar51 + uVar62;
                        uVar52 = uVar62;
                        pfVar68 = pfVar42;
                        do {
                          *(undefined8 *)(pfVar68 + -2) = uVar30;
                          *(undefined8 *)(pfVar68 + -4) = uVar29;
                          *(undefined8 *)(pfVar68 + 2) = uVar30;
                          *(undefined8 *)pfVar68 = uVar29;
                          uVar52 = uVar52 - 8;
                          pfVar68 = pfVar68 + 8;
                        } while (uVar52 != 0);
                        uVar52 = uVar62;
                        if (uVar62 != uVar59) goto LAB_00333544;
                      }
                      memcpy(param_6 + lVar86 + uVar59,
                             (void *)(param_3 +
                                     (long)((((int)lVar79 - iVar10) + iVar85) * local_70[0]) * 4),
                             __n);
                      if (uVar11 != 0) {
                        pfVar51 = param_6 + lVar86 + lVar88;
                        if (uVar11 < 8) {
                          uVar52 = 0;
                        }
                        else {
                          pfVar51 = pfVar51 + uVar63;
                          uVar52 = uVar63;
                          pfVar68 = pfVar41;
                          do {
                            *(undefined8 *)(pfVar68 + -2) = uVar30;
                            *(undefined8 *)(pfVar68 + -4) = uVar29;
                            *(undefined8 *)(pfVar68 + 2) = uVar30;
                            *(undefined8 *)pfVar68 = uVar29;
                            uVar52 = uVar52 - 8;
                            pfVar68 = pfVar68 + 8;
                          } while (uVar52 != 0);
                          uVar52 = uVar63;
                          if (uVar63 == uVar48) goto LAB_003334dc;
                        }
                        lVar86 = uVar48 - uVar52;
                        do {
                          lVar86 = lVar86 + -1;
                          *pfVar51 = fVar90;
                          pfVar51 = pfVar51 + 1;
                        } while (lVar86 != 0);
                      }
LAB_003334dc:
                      lVar79 = lVar79 + 1;
                      pfVar42 = pfVar42 + lVar83;
                      pfVar41 = pfVar41 + lVar83;
                    } while (lVar79 < lVar70);
                  }
                }
              }
              if (iVar6 != 0) {
                pfVar42 = param_6 + (iVar27 + (iVar84 + iVar47) * iVar36) * iVar38;
                if (fVar90 == 0.0) {
                  memset(pfVar42,__c,
                         -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2);
                }
                else if (uVar15 != 0) {
                  if (uVar15 < 8) {
                    uVar52 = 0;
                  }
                  else {
                    pfVar41 = param_6 + (long)iVar76 + 4;
                    pfVar42 = pfVar42 + uVar65;
                    uVar52 = uVar65;
                    do {
                      *(undefined8 *)(pfVar41 + -2) = uVar30;
                      *(undefined8 *)(pfVar41 + -4) = uVar29;
                      *(undefined8 *)(pfVar41 + 2) = uVar30;
                      *(undefined8 *)pfVar41 = uVar29;
                      uVar52 = uVar52 - 8;
                      pfVar41 = pfVar41 + 8;
                    } while (uVar52 != 0);
                    uVar52 = uVar65;
                    if (uVar65 == uVar87) goto LAB_00333304;
                  }
                  lVar78 = uVar87 - uVar52;
                  do {
                    lVar78 = lVar78 + -1;
                    *pfVar42 = fVar90;
                    pfVar42 = pfVar42 + 1;
                  } while (lVar78 != 0);
                }
              }
LAB_00333304:
              pfVar43 = pfVar43 + lVar73;
              local_150 = local_150 + lVar73;
              pfVar53 = pfVar53 + lVar73;
              lVar54 = lVar54 + 1;
              iVar80 = iVar80 + iVar23;
              local_140 = local_140 + lVar73;
              iVar76 = iVar76 + iVar23;
              local_154 = local_154 + iStack_74 * local_70[0];
              local_120 = local_120 + lVar73;
            } while (lVar54 < iVar25);
          }
          if (iVar5 != 0) {
            pfVar43 = param_6 + iVar23 * (iVar25 + ((int)lVar56 + (int)lVar57) * iVar34);
            if (fVar90 == 0.0) {
              memset(pfVar43,__c,-(ulong)(uVar17 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar17 << 2)
              ;
            }
            else if (uVar17 != 0) {
              if (uVar17 < 8) {
                uVar52 = 0;
              }
              else {
                pfVar53 = param_6 + (long)iVar75 + 4;
                pfVar43 = pfVar43 + uVar66;
                uVar52 = uVar66;
                do {
                  *(undefined8 *)(pfVar53 + -2) = uVar30;
                  *(undefined8 *)(pfVar53 + -4) = uVar29;
                  *(undefined8 *)(pfVar53 + 2) = uVar30;
                  *(undefined8 *)pfVar53 = uVar29;
                  uVar52 = uVar52 - 8;
                  pfVar53 = pfVar53 + 8;
                } while (uVar52 != 0);
                uVar52 = uVar66;
                if (uVar66 == uVar45) goto LAB_0033313c;
              }
              lVar54 = uVar45 - uVar52;
              do {
                lVar54 = lVar54 + -1;
                *pfVar43 = fVar90;
                pfVar43 = pfVar43 + 1;
              } while (lVar54 != 0);
            }
          }
LAB_0033313c:
          lVar56 = lVar56 + 1;
          local_204 = local_204 + iVar12;
          pfVar44 = pfVar44 + lVar61;
          iVar75 = iVar75 + iVar12;
          local_200 = local_200 + lVar61;
          local_1f8 = local_1f8 + lVar61;
          local_1ec = local_1ec + iVar14;
          local_1e8 = local_1e8 + lVar61;
          local_1e0 = local_1e0 + lVar61;
          local_1d8 = local_1d8 + lVar61;
          local_1cc = local_1cc + iVar20;
        } while (lVar56 < iVar26);
      }
      if (iVar2 != 0) {
        pfVar44 = param_6 + (iVar26 + iVar32 * (int)local_2a8) * iVar34 * iVar36 * iVar38;
        if (fVar90 == 0.0) {
          memset(pfVar44,__c,-(ulong)(uVar19 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar19 << 2);
        }
        else if (uVar19 != 0) {
          if (uVar19 < 8) {
            uVar52 = 0;
          }
          else {
            pfVar43 = param_6 + (long)local_304 + 4;
            pfVar44 = pfVar44 + uVar67;
            uVar52 = uVar67;
            do {
              *(undefined8 *)(pfVar43 + -2) = uVar30;
              *(undefined8 *)(pfVar43 + -4) = uVar29;
              *(undefined8 *)(pfVar43 + 2) = uVar30;
              *(undefined8 *)pfVar43 = uVar29;
              uVar52 = uVar52 - 8;
              pfVar43 = pfVar43 + 8;
            } while (uVar52 != 0);
            uVar52 = uVar67;
            if (uVar67 == uVar74) goto LAB_00332f48;
          }
          lVar56 = uVar74 - uVar52;
          do {
            lVar56 = lVar56 + -1;
            *pfVar44 = fVar90;
            pfVar44 = pfVar44 + 1;
          } while (lVar56 != 0);
        }
      }
LAB_00332f48:
      local_310 = local_310 + lVar49;
      local_2a8 = local_2a8 + 1;
      local_2b8 = local_2b8 + lVar61 * lVar46;
      local_2b0 = local_2b0 + iVar21;
      local_2e8 = local_2e8 + lVar49;
      local_2f0 = local_2f0 + lVar49;
      local_2ac = local_2ac + iVar14 * local_80._4_4_;
      local_2d0 = local_2d0 + lVar49;
      local_2d8 = local_2d8 + lVar49;
      local_2c0 = local_2c0 + lVar49;
      local_2dc = local_2dc + iVar22;
      local_2c4 = local_2c4 + iVar21;
      local_304 = local_304 + iVar22;
    } while (local_2a8 < (long)local_a0[0] - (long)iVar8);
  }
  if (iVar8 != 0) {
    uVar24 = iVar37 * iVar35 * iVar33 * iVar31 * iVar8;
    lVar60 = (long)local_a0[1] * (long)iVar55 * (long)(int)uStack_98 * (long)uStack_98._4_4_ *
             (long)local_90[0];
    pfVar44 = param_6 + lVar60;
    uVar59 = (ulong)(int)uVar24;
    if (fVar90 == 0.0) {
      memset(pfVar44,(int)fVar90,uVar59 << 2);
    }
    else if (uVar24 != 0) {
      if (uVar24 < 8) {
        uVar69 = 0;
      }
      else {
        uVar69 = uVar59 & 0xfffffffffffffff8;
        pfVar44 = pfVar44 + uVar69;
        param_6 = param_6 + lVar60 + 4;
        uVar48 = uVar69;
        do {
          *(ulong *)(param_6 + -2) = CONCAT44(fVar90,fVar90);
          *(ulong *)(param_6 + -4) = CONCAT44(fVar90,fVar90);
          *(ulong *)(param_6 + 2) = CONCAT44(fVar90,fVar90);
          *(ulong *)param_6 = CONCAT44(fVar90,fVar90);
          uVar48 = uVar48 - 8;
          param_6 = param_6 + 8;
        } while (uVar48 != 0);
        if (uVar69 == uVar59) goto LAB_003339a4;
      }
      lVar60 = uVar59 - uVar69;
      do {
        lVar60 = lVar60 + -1;
        *pfVar44 = fVar90;
        pfVar44 = pfVar44 + 1;
      } while (lVar60 != 0);
    }
  }
LAB_003339a4:
  free(__ptr_00);
  free(piVar40);
  if ((__ptr != (void *)0x0) && (5 < iVar39)) {
    free(__ptr);
  }
  if (*(long *)(lVar28 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

