// rea decompile_all
// name: FUN_00330500
// address: 0x330500
// body: available
// range: 0x330500-0x330ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x330ec0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x330ec4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x330ec8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003306f8) */
/* WARNING: Removing unreachable block (ram,0x00330e6c) */
/* WARNING: Removing unreachable block (ram,0x00330e74) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x00330734 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00330500(char *param_1,int *param_2,long param_3,byte *param_4,int *param_5,void *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  void *__ptr;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int *__ptr_00;
  uint uVar31;
  long lVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  long lVar37;
  size_t __n;
  size_t __n_00;
  long lVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  void *pvVar51;
  long lVar52;
  long lVar53;
  int iVar54;
  size_t __n_01;
  long lVar55;
  long lVar56;
  void *local_1c0;
  long local_1b8;
  long local_1b0;
  int local_1a4;
  int local_144;
  long local_140;
  long local_138;
  void *local_130;
  int local_cc;
  int local_a0 [2];
  undefined8 uStack_98;
  int local_90 [2];
  int local_88 [2];
  undefined8 local_80;
  int iStack_78;
  int iStack_74;
  int local_70 [2];
  long local_68;
  
  lVar21 = tpidr_el0;
  local_68 = *(long *)(lVar21 + 0x28);
  iVar9 = *param_2;
  if (5 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar33 = 5 - iVar9;
  local_88[0] = 5;
  if (0 < (int)uVar33) {
    uVar40 = (ulong)uVar33;
    if (uVar33 < 8) {
      uVar43 = 0;
    }
    else {
      uVar43 = uVar40 & 0xfffffff8;
      piVar30 = local_70;
      uVar44 = uVar43;
      do {
        piVar30[-2] = 1;
        piVar30[-1] = 1;
        piVar30[-4] = 1;
        piVar30[-3] = 1;
        piVar30[2] = 1;
        piVar30[3] = 1;
        piVar30[0] = 1;
        piVar30[1] = 1;
        uVar44 = uVar44 - 8;
        piVar30 = piVar30 + 8;
      } while (uVar44 != 0);
      if (uVar43 == uVar40) goto LAB_003305bc;
    }
    lVar41 = uVar40 - uVar43;
    piVar30 = local_88 + uVar43 + 2;
    do {
      lVar41 = lVar41 + -1;
      *piVar30 = 1;
      piVar30 = piVar30 + 1;
    } while (lVar41 != 0);
  }
LAB_003305bc:
  memcpy(local_88 + (long)(int)uVar33 + 2,param_2 + 2,(long)iVar9 << 2);
  iVar9 = *param_5;
  if (5 < iVar9) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar33 = 5 - iVar9;
  if (0 < (int)uVar33) {
    uVar40 = (ulong)uVar33;
    if (uVar33 < 8) {
      uVar43 = 0;
    }
    else {
      uVar43 = uVar40 & 0xfffffff8;
      piVar30 = local_90;
      uVar44 = uVar43;
      do {
        piVar30[-2] = 1;
        piVar30[-1] = 1;
        piVar30[-4] = 1;
        piVar30[-3] = 1;
        piVar30[2] = 1;
        piVar30[3] = 1;
        piVar30[0] = 1;
        piVar30[1] = 1;
        uVar44 = uVar44 - 8;
        piVar30 = piVar30 + 8;
      } while (uVar44 != 0);
      if (uVar43 == uVar40) goto LAB_00330654;
    }
    lVar41 = uVar40 - uVar43;
    piVar30 = local_a0 + uVar43;
    do {
      lVar41 = lVar41 + -1;
      *piVar30 = 1;
      piVar30 = piVar30 + 1;
    } while (lVar41 != 0);
  }
LAB_00330654:
  memcpy(local_a0 + (int)uVar33,param_5 + 2,(long)iVar9 << 2);
  piVar30 = (int *)FUN_004855e0(0x14);
  piVar30[0] = 0;
  piVar30[1] = 0;
  piVar30[2] = 0;
  piVar30[3] = 0;
  piVar30[4] = 0;
  cVar8 = *param_1;
  if ('\0' < cVar8) {
    memcpy(piVar30 + (long)-(int)cVar8 + 5,param_1 + 4,(ulong)(uint)(int)cVar8 << 2);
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
  iVar29 = local_88[0];
  iVar27 = local_90[0];
  iVar25 = uStack_98._4_4_;
  iVar23 = (int)uStack_98;
  iVar22 = local_a0[1];
  __ptr = (void *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  iVar5 = *piVar30;
  lVar41 = (long)iVar5;
  iVar6 = piVar30[1];
  iVar10 = piVar30[2];
  iVar11 = piVar30[3];
  lVar37 = (long)iVar11;
  iVar12 = piVar30[4];
  __n = (size_t)iVar12;
  iVar9 = *__ptr_00;
  iVar3 = __ptr_00[1];
  iVar7 = __ptr_00[2];
  iVar2 = __ptr_00[3];
  iVar4 = __ptr_00[4];
  __n_01 = (size_t)iVar4;
  piVar1 = (int *)((long)__ptr + 0x10);
  if (local_88[0] < 6) {
    piVar1 = local_70;
  }
  __n_00 = (size_t)*piVar1;
  uVar33 = (uint)*param_4;
  if (iVar5 != 0) {
    iVar13 = local_90[0] * uStack_98._4_4_ * (int)uStack_98 * local_a0[1] * iVar5;
    if (uVar33 == 0) {
      uVar31 = 0;
    }
    else {
      if (iVar13 == 0) goto LAB_00330810;
      uVar31 = uVar33;
    }
    memset(param_6,uVar31,(long)iVar13);
  }
LAB_00330810:
  iVar28 = local_90[0];
  iVar26 = uStack_98._4_4_;
  iVar24 = (int)uStack_98;
  iVar13 = local_a0[1];
  iVar34 = (int)((long)local_a0[0] - (long)iVar9);
  if (iVar5 < iVar34) {
    iVar18 = iVar23 - iVar7;
    iVar5 = iVar27 * iVar25;
    lVar47 = (long)uStack_98._4_4_;
    lVar50 = (long)local_90[0];
    iVar19 = iVar22 - iVar3;
    iVar20 = iVar25 - iVar2;
    lVar32 = (long)local_a0[1];
    lVar46 = (long)(int)uStack_98;
    iVar14 = iVar5 * iVar23 * iVar6;
    iVar15 = iVar5 * iVar23 * iVar3;
    iVar16 = local_90[0] * uStack_98._4_4_;
    lVar45 = lVar47 * lVar50;
    iVar17 = iStack_78 * iStack_74 * local_70[0];
    lVar42 = lVar46 * lVar47 * lVar50;
    lVar39 = lVar32 * lVar46 * lVar47 * lVar50;
    lVar38 = (lVar37 + ((long)iVar10 + ((long)iVar6 + lVar41 * lVar32) * lVar46) * lVar47) * lVar50;
    local_1b0 = (long)param_6 + lVar38 + (iVar27 - iVar4);
    lVar49 = (long)iVar20;
    local_1b8 = (long)param_6 + lVar38 + __n;
    local_1c0 = (void *)((long)param_6 + lVar38);
    local_1a4 = 0;
    do {
      if (iVar6 != 0) {
        if (uVar33 == 0) {
          uVar31 = 0;
        }
        else {
          if (iVar14 == 0) goto LAB_00330a34;
          uVar31 = uVar33;
        }
        memset((void *)((long)param_6 + lVar41 * lVar32 * lVar46 * lVar47 * lVar50),uVar31,
               (long)iVar14);
      }
LAB_00330a34:
      if (iVar6 < iVar19) {
        local_138 = local_1b8;
        local_130 = local_1c0;
        local_140 = local_1b0;
        local_144 = local_1a4;
        lVar38 = (long)iVar6;
        do {
          if (iVar10 != 0) {
            if (uVar33 == 0) {
              uVar31 = 0;
            }
            else {
              if (iVar5 * iVar10 == 0) goto LAB_00330b10;
              uVar31 = uVar33;
            }
            memset((void *)((long)param_6 + (lVar41 * lVar32 + lVar38) * lVar46 * lVar47 * lVar50),
                   uVar31,(long)(iVar5 * iVar10));
          }
LAB_00330b10:
          iVar35 = (int)(lVar41 * lVar32);
          if (iVar10 < iVar18) {
            iVar36 = (iVar35 + (int)lVar38) * iVar24;
            local_cc = local_144;
            lVar48 = (long)iVar10;
            pvVar51 = local_130;
            lVar55 = local_138;
            lVar56 = local_140;
            do {
              if (iVar11 != 0) {
                if (uVar33 == 0) {
                  uVar31 = 0;
                }
                else {
                  if (iVar11 * iVar27 == 0) goto LAB_00330bd0;
                  uVar31 = uVar33;
                }
                memset((void *)((long)param_6 + (long)(iVar16 * (iVar36 + (int)lVar48))),uVar31,
                       (long)(iVar11 * iVar27));
              }
LAB_00330bd0:
              if (iVar11 < iVar20) {
                if (iVar12 == 0) {
                  lVar52 = 0;
                  lVar53 = lVar37;
                  iVar54 = local_cc;
                  do {
                    memcpy((void *)((long)pvVar51 + lVar52),(void *)(param_3 + iVar54),__n_00);
                    if (iVar4 != 0) {
                      memset((void *)(lVar56 + lVar52),uVar33,__n_01);
                    }
                    lVar53 = lVar53 + 1;
                    iVar54 = iVar54 + local_70[0];
                    lVar52 = lVar52 + lVar50;
                  } while (lVar53 < lVar49);
                }
                else if (uVar33 == 0) {
                  lVar52 = 0;
                  lVar53 = lVar37;
                  iVar54 = local_cc;
                  do {
                    memset((void *)((long)pvVar51 + lVar52),0,__n);
                    memcpy((void *)(lVar55 + lVar52),(void *)(param_3 + iVar54),__n_00);
                    if (iVar4 != 0) {
                      memset((void *)(lVar56 + lVar52),0,__n_01);
                    }
                    lVar53 = lVar53 + 1;
                    iVar54 = iVar54 + local_70[0];
                    lVar52 = lVar52 + lVar50;
                  } while (lVar53 < lVar49);
                }
                else {
                  lVar52 = 0;
                  lVar53 = lVar37;
                  iVar54 = local_cc;
                  do {
                    memset((void *)((long)pvVar51 + lVar52),uVar33,__n);
                    memcpy((void *)(lVar55 + lVar52),(void *)(param_3 + iVar54),__n_00);
                    if (iVar4 != 0) {
                      memset((void *)(lVar56 + lVar52),uVar33,__n_01);
                    }
                    lVar53 = lVar53 + 1;
                    iVar54 = iVar54 + local_70[0];
                    lVar52 = lVar52 + lVar50;
                  } while (lVar53 < lVar49);
                }
              }
              if (iVar2 != 0) {
                if (uVar33 == 0) {
                  uVar31 = 0;
                }
                else {
                  if (iVar2 * iVar27 == 0) goto LAB_00330b5c;
                  uVar31 = uVar33;
                }
                memset((void *)((long)param_6 +
                               (long)((iVar20 + ((int)lVar48 + iVar36) * iVar26) * iVar28)),uVar31,
                       (long)(iVar2 * iVar27));
              }
LAB_00330b5c:
              lVar48 = lVar48 + 1;
              local_cc = local_cc + iStack_74 * local_70[0];
              lVar56 = lVar56 + lVar45;
              lVar55 = lVar55 + lVar45;
              pvVar51 = (void *)((long)pvVar51 + lVar45);
            } while (lVar48 < iVar18);
          }
          if (iVar7 != 0) {
            if (uVar33 == 0) {
              uVar31 = 0;
            }
            else {
              if (iVar5 * iVar7 == 0) goto LAB_00330a7c;
              uVar31 = uVar33;
            }
            memset((void *)((long)param_6 +
                           (long)(iVar16 * (iVar18 + ((int)lVar38 + iVar35) * iVar24))),uVar31,
                   (long)(iVar5 * iVar7));
          }
LAB_00330a7c:
          lVar38 = lVar38 + 1;
          local_144 = local_144 + iVar17;
          local_140 = local_140 + lVar42;
          local_138 = local_138 + lVar42;
          local_130 = (void *)((long)local_130 + lVar42);
        } while (lVar38 < iVar19);
      }
      if (iVar3 != 0) {
        if (uVar33 == 0) {
          uVar31 = 0;
        }
        else {
          if (iVar15 == 0) goto LAB_00330990;
          uVar31 = uVar33;
        }
        memset((void *)((long)param_6 +
                       (long)((iVar19 + iVar13 * (int)lVar41) * iVar24 * iVar26 * iVar28)),uVar31,
               (long)iVar15);
      }
LAB_00330990:
      local_1a4 = local_1a4 + iVar17 * local_80._4_4_;
      lVar41 = lVar41 + 1;
      local_1b0 = local_1b0 + lVar39;
      local_1b8 = local_1b8 + lVar39;
      local_1c0 = (void *)((long)local_1c0 + lVar39);
    } while (lVar41 < (long)local_a0[0] - (long)iVar9);
  }
  if (iVar9 != 0) {
    iVar9 = iVar27 * iVar25 * iVar23 * iVar22 * iVar9;
    if (uVar33 == 0) {
      uVar33 = 0;
    }
    else if (iVar9 == 0) goto LAB_00330e50;
    memset((void *)((long)param_6 +
                   (long)local_a0[1] * (long)iVar34 * (long)(int)uStack_98 * (long)uStack_98._4_4_ *
                   (long)local_90[0]),uVar33,(long)iVar9);
  }
LAB_00330e50:
  free(__ptr_00);
  free(piVar30);
  if ((__ptr != (void *)0x0) && (5 < iVar29)) {
    free(__ptr);
  }
  if (*(long *)(lVar21 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

