// rea decompile_all
// name: FUN_0032f718
// address: 0x32f718
// body: available
// range: 0x32f718-0x330047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33003c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x330040 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x330044 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0032f914) */
/* WARNING: Removing unreachable block (ram,0x0032ffe8) */
/* WARNING: Removing unreachable block (ram,0x0032fff0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x0032f960 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0032f718(char *param_1,int *param_2,long param_3,byte *param_4,int *param_5,void *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  void *__ptr;
  int iVar21;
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
  long lVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  size_t __n_00;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  int iVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  void *pvVar49;
  uint uVar50;
  uint __c;
  long lVar51;
  long lVar52;
  long lVar53;
  void *local_1d8;
  long local_1d0;
  long local_1c8;
  int local_1bc;
  int local_15c;
  long local_158;
  long local_150;
  void *local_148;
  int local_c4;
  long local_b0;
  int local_a0 [2];
  undefined8 uStack_98;
  int local_90 [2];
  int local_88 [2];
  undefined8 local_80;
  int iStack_78;
  int iStack_74;
  int local_70 [2];
  long local_68;
  
  lVar20 = tpidr_el0;
  local_68 = *(long *)(lVar20 + 0x28);
  iVar12 = *param_2;
  if (5 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar50 = 5 - iVar12;
  local_88[0] = 5;
  if (0 < (int)uVar50) {
    uVar37 = (ulong)uVar50;
    if (uVar50 < 8) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar37 & 0xfffffff8;
      piVar30 = local_70;
      uVar42 = uVar40;
      do {
        piVar30[-2] = 1;
        piVar30[-1] = 1;
        piVar30[-4] = 1;
        piVar30[-3] = 1;
        piVar30[2] = 1;
        piVar30[3] = 1;
        piVar30[0] = 1;
        piVar30[1] = 1;
        uVar42 = uVar42 - 8;
        piVar30 = piVar30 + 8;
      } while (uVar42 != 0);
      if (uVar40 == uVar37) goto LAB_0032f7d4;
    }
    lVar38 = uVar37 - uVar40;
    piVar30 = local_88 + uVar40 + 2;
    do {
      lVar38 = lVar38 + -1;
      *piVar30 = 1;
      piVar30 = piVar30 + 1;
    } while (lVar38 != 0);
  }
LAB_0032f7d4:
  memcpy(local_88 + (long)(int)uVar50 + 2,param_2 + 2,(long)iVar12 << 2);
  iVar12 = *param_5;
  if (5 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar50 = 5 - iVar12;
  if (0 < (int)uVar50) {
    uVar37 = (ulong)uVar50;
    if (uVar50 < 8) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar37 & 0xfffffff8;
      piVar30 = local_90;
      uVar42 = uVar40;
      do {
        piVar30[-2] = 1;
        piVar30[-1] = 1;
        piVar30[-4] = 1;
        piVar30[-3] = 1;
        piVar30[2] = 1;
        piVar30[3] = 1;
        piVar30[0] = 1;
        piVar30[1] = 1;
        uVar42 = uVar42 - 8;
        piVar30 = piVar30 + 8;
      } while (uVar42 != 0);
      if (uVar40 == uVar37) goto LAB_0032f86c;
    }
    lVar38 = uVar37 - uVar40;
    piVar30 = local_a0 + uVar40;
    do {
      lVar38 = lVar38 + -1;
      *piVar30 = 1;
      piVar30 = piVar30 + 1;
    } while (lVar38 != 0);
  }
LAB_0032f86c:
  memcpy(local_a0 + (int)uVar50,param_5 + 2,(long)iVar12 << 2);
  piVar30 = (int *)FUN_004855e0(0x14);
  piVar30[0] = 0;
  piVar30[1] = 0;
  piVar30[2] = 0;
  piVar30[3] = 0;
  piVar30[4] = 0;
  cVar11 = *param_1;
  if ('\0' < cVar11) {
    memcpy(piVar30 + (long)-(int)cVar11 + 5,param_1 + 4,(ulong)(uint)(int)cVar11 << 2);
  }
  __ptr_00 = (int *)FUN_004855e0(0x14);
  __ptr_00[0] = 0;
  __ptr_00[1] = 0;
  __ptr_00[2] = 0;
  __ptr_00[3] = 0;
  __ptr_00[4] = 0;
  cVar11 = param_1[0x18];
  if ('\0' < cVar11) {
    memcpy(__ptr_00 + (long)-(int)cVar11 + 5,param_1 + 0x1c,(ulong)(uint)(int)cVar11 << 2);
  }
  iVar29 = local_88[0];
  iVar27 = local_90[0];
  iVar25 = uStack_98._4_4_;
  iVar23 = (int)uStack_98;
  iVar21 = local_a0[1];
  iVar3 = *piVar30;
  lVar38 = (long)iVar3;
  iVar6 = piVar30[1];
  iVar13 = piVar30[2];
  iVar4 = piVar30[3];
  lVar5 = (long)iVar4;
  iVar7 = piVar30[4];
  __n = (size_t)iVar7;
  bVar10 = *param_4;
  iVar12 = *__ptr_00;
  iVar2 = __ptr_00[1];
  iVar8 = __ptr_00[2];
  iVar9 = __ptr_00[3];
  iVar14 = __ptr_00[4];
  __ptr = (void *)CONCAT44(local_80._4_4_,(undefined4)local_80);
  piVar1 = (int *)((long)__ptr + 0x10);
  if (local_88[0] < 6) {
    piVar1 = local_70;
  }
  __n_00 = (size_t)*piVar1;
  uVar50 = (uint)bVar10;
  if (iVar3 != 0) {
    memset(param_6,uVar50,
           (long)(local_90[0] * uStack_98._4_4_ * (int)uStack_98 * local_a0[1] * iVar3));
  }
  iVar28 = local_90[0];
  iVar26 = uStack_98._4_4_;
  iVar24 = (int)uStack_98;
  iVar22 = local_a0[1];
  iVar32 = (int)((long)local_a0[0] - (long)iVar12);
  if (iVar3 < iVar32) {
    iVar17 = iVar23 - iVar8;
    iVar3 = iVar27 * iVar25;
    lVar46 = (long)uStack_98._4_4_;
    lVar47 = (long)local_90[0];
    iVar18 = iVar21 - iVar2;
    iVar19 = iVar25 - iVar9;
    lVar31 = (long)local_a0[1];
    lVar43 = (long)(int)uStack_98;
    iVar15 = local_90[0] * uStack_98._4_4_;
    lVar51 = (long)iVar19;
    lVar41 = lVar46 * lVar47;
    iVar16 = iStack_78 * iStack_74 * local_70[0];
    lVar39 = lVar43 * lVar46 * lVar47;
    lVar36 = lVar31 * lVar43 * lVar46 * lVar47;
    lVar35 = (lVar5 + ((long)iVar13 + ((long)iVar6 + lVar38 * lVar31) * lVar43) * lVar46) * lVar47;
    local_1c8 = (long)param_6 + lVar35 + (iVar27 - iVar14);
    local_1d0 = (long)param_6 + lVar35 + __n;
    local_1d8 = (void *)((long)param_6 + lVar35);
    local_1bc = 0;
    do {
      __c = (uint)bVar10;
      if (iVar6 != 0) {
        memset((void *)((long)param_6 + lVar38 * lVar31 * lVar43 * lVar46 * lVar47),__c,
               (long)(iVar3 * iVar23 * iVar6));
      }
      if (iVar6 < iVar18) {
        local_150 = local_1d0;
        local_148 = local_1d8;
        local_158 = local_1c8;
        local_15c = local_1bc;
        lVar35 = (long)iVar6;
        do {
          if (iVar13 != 0) {
            memset((void *)((long)param_6 + (lVar38 * lVar31 + lVar35) * lVar43 * lVar46 * lVar47),
                   __c,(long)(iVar3 * iVar13));
          }
          iVar33 = (int)(lVar38 * lVar31);
          if (iVar13 < iVar17) {
            iVar34 = (iVar33 + (int)lVar35) * iVar24;
            local_b0 = local_150;
            local_c4 = local_15c;
            lVar44 = (long)iVar13;
            lVar48 = local_158;
            pvVar49 = local_148;
            do {
              if (iVar4 != 0) {
                memset((void *)((long)param_6 + (long)(iVar15 * (iVar34 + (int)lVar44))),__c,
                       (long)(iVar4 * iVar27));
              }
              if (iVar4 < iVar19) {
                if (iVar7 == 0) {
                  if (iVar14 == 0) {
                    lVar52 = 0;
                    lVar53 = lVar5;
                    iVar45 = local_c4;
                    do {
                      memcpy((void *)((long)pvVar49 + lVar52),(void *)(param_3 + iVar45),__n_00);
                      lVar53 = lVar53 + 1;
                      iVar45 = iVar45 + local_70[0];
                      lVar52 = lVar52 + lVar47;
                    } while (lVar53 < lVar51);
                  }
                  else {
                    lVar52 = 0;
                    lVar53 = lVar5;
                    iVar45 = local_c4;
                    do {
                      memcpy((void *)((long)pvVar49 + lVar52),(void *)(param_3 + iVar45),__n_00);
                      memset((void *)(lVar48 + lVar52),__c,(long)iVar14);
                      lVar53 = lVar53 + 1;
                      iVar45 = iVar45 + local_70[0];
                      lVar52 = lVar52 + lVar47;
                    } while (lVar53 < lVar51);
                  }
                }
                else if (iVar14 == 0) {
                  lVar52 = 0;
                  lVar53 = lVar5;
                  iVar45 = local_c4;
                  do {
                    memset((void *)((long)pvVar49 + lVar52),uVar50,__n);
                    memcpy((void *)(local_b0 + lVar52),(void *)(param_3 + iVar45),__n_00);
                    lVar53 = lVar53 + 1;
                    iVar45 = iVar45 + local_70[0];
                    lVar52 = lVar52 + lVar47;
                  } while (lVar53 < lVar51);
                }
                else {
                  lVar52 = 0;
                  lVar53 = lVar5;
                  iVar45 = local_c4;
                  do {
                    memset((void *)((long)pvVar49 + lVar52),uVar50,__n);
                    memcpy((void *)(local_b0 + lVar52),(void *)(param_3 + iVar45),__n_00);
                    memset((void *)(lVar48 + lVar52),uVar50,(long)iVar14);
                    lVar53 = lVar53 + 1;
                    iVar45 = iVar45 + local_70[0];
                    lVar52 = lVar52 + lVar47;
                  } while (lVar53 < lVar51);
                }
              }
              if (iVar9 != 0) {
                memset((void *)((long)param_6 +
                               (long)((iVar19 + ((int)lVar44 + iVar34) * iVar26) * iVar28)),uVar50,
                       (long)(iVar9 * iVar27));
              }
              lVar44 = lVar44 + 1;
              local_c4 = local_c4 + iStack_74 * local_70[0];
              lVar48 = lVar48 + lVar41;
              local_b0 = local_b0 + lVar41;
              pvVar49 = (void *)((long)pvVar49 + lVar41);
            } while (lVar44 < iVar17);
          }
          if (iVar8 != 0) {
            memset((void *)((long)param_6 +
                           (long)(iVar15 * (iVar17 + ((int)lVar35 + iVar33) * iVar24))),uVar50,
                   (long)(iVar3 * iVar8));
          }
          lVar35 = lVar35 + 1;
          local_15c = local_15c + iVar16;
          local_158 = local_158 + lVar39;
          local_150 = local_150 + lVar39;
          local_148 = (void *)((long)local_148 + lVar39);
        } while (lVar35 < iVar18);
      }
      if (iVar2 != 0) {
        memset((void *)((long)param_6 +
                       (long)((iVar18 + iVar22 * (int)lVar38) * iVar24 * iVar26 * iVar28)),uVar50,
               (long)(iVar3 * iVar23 * iVar2));
      }
      lVar38 = lVar38 + 1;
      local_1bc = local_1bc + iVar16 * local_80._4_4_;
      local_1c8 = local_1c8 + lVar36;
      local_1d0 = local_1d0 + lVar36;
      local_1d8 = (void *)((long)local_1d8 + lVar36);
    } while (lVar38 < (long)local_a0[0] - (long)iVar12);
  }
  if (iVar12 != 0) {
    memset((void *)((long)param_6 +
                   (long)local_a0[1] * (long)iVar32 * (long)(int)uStack_98 * (long)uStack_98._4_4_ *
                   (long)local_90[0]),uVar50,(long)(iVar27 * iVar25 * iVar23 * iVar21 * iVar12));
  }
  free(__ptr_00);
  free(piVar30);
  if ((__ptr != (void *)0x0) && (5 < iVar29)) {
    free(__ptr);
  }
  if (*(long *)(lVar20 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

