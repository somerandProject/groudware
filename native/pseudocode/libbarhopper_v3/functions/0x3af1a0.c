// rea decompile_all
// name: FUN_003af1a0
// address: 0x3af1a0
// body: available
// range: 0x3af1a0-0x3afa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3af984 to 0x2f98a8 FUN_002f98a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afa74 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003af1a0(float param_1,float param_2,float param_3,undefined8 param_4,undefined8 param_5,
                 float *param_6,undefined8 param_7,undefined8 param_8,long param_9,
                 undefined8 param_10,undefined8 param_11,float *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,float *param_17,
                 undefined8 param_18,undefined8 param_19,long param_20,undefined8 param_21,
                 float *param_22,long param_23,float *param_24,float *param_25,uint param_26,
                 undefined4 param_27,undefined4 param_28,undefined4 param_29,uint param_30,
                 undefined4 param_31,float *param_32,byte param_33,byte param_34,byte param_35,
                 undefined8 param_36,undefined8 param_37,float *param_38,float *param_39,
                 undefined8 param_40)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  size_t sVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float *local_88;
  float *local_80;
  float *local_78;
  
  uVar18 = (ulong)param_30;
  if (param_24 == (float *)0x0) {
    if ((0 < (int)param_26) && (param_30 != 0)) {
      uVar13 = -(ulong)(param_30 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
      uVar10 = (ulong)param_26;
      pfVar14 = param_32;
      do {
        memmove(pfVar14,param_25,uVar13);
        uVar10 = uVar10 - 1;
        pfVar14 = (float *)((long)pfVar14 + uVar13);
      } while (uVar10 != 0);
    }
  }
  else if (0 < (int)(param_30 * param_26)) {
    memset(param_32,0,(ulong)(param_30 * param_26) << 2);
  }
  if ((param_33 & 1) == 0) {
    if (param_9 == 0) {
      if (0 < (int)param_26) {
        uVar10 = (ulong)param_26;
        if ((param_26 < 8) || ((param_38 < param_6 + uVar10 && (param_6 < param_38 + uVar10)))) {
          uVar13 = 0;
        }
        else {
          uVar13 = uVar10 & 0xfffffff8;
          pfVar14 = param_6 + 4;
          pfVar5 = param_38 + 4;
          uVar7 = uVar13;
          do {
            pfVar6 = pfVar14 + -2;
            uVar19 = *(undefined8 *)(pfVar14 + -4);
            uVar21 = *(undefined8 *)(pfVar14 + 2);
            uVar20 = *(undefined8 *)pfVar14;
            pfVar14 = pfVar14 + 8;
            uVar7 = uVar7 - 8;
            *(ulong *)(pfVar5 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * param_1,
                          (float)*(undefined8 *)pfVar6 * param_1);
            *(ulong *)(pfVar5 + -4) =
                 CONCAT44((float)((ulong)uVar19 >> 0x20) * param_1,(float)uVar19 * param_1);
            *(ulong *)(pfVar5 + 2) =
                 CONCAT44((float)((ulong)uVar21 >> 0x20) * param_1,(float)uVar21 * param_1);
            *(ulong *)pfVar5 =
                 CONCAT44((float)((ulong)uVar20 >> 0x20) * param_1,(float)uVar20 * param_1);
            pfVar5 = pfVar5 + 8;
          } while (uVar7 != 0);
          if (uVar13 == uVar10) goto LAB_003af5a0;
        }
        lVar11 = uVar10 - uVar13;
        pfVar14 = param_38 + uVar13;
        pfVar5 = param_6 + uVar13;
        do {
          lVar11 = lVar11 + -1;
          *pfVar14 = *pfVar5 * param_1;
          pfVar14 = pfVar14 + 1;
          pfVar5 = pfVar5 + 1;
        } while (lVar11 != 0);
      }
LAB_003af5a0:
      FUN_003c3d9c(param_8,uVar18,param_27,param_5,param_38,param_26,param_32,0,param_7,param_40,
                   param_10,param_36,param_37);
    }
    else {
      local_88 = (float *)0x0;
      local_80 = (float *)0x0;
      local_78 = (float *)0x0;
      if (param_26 == 0) {
        thunk_FUN_003cac7c(param_8,param_9,uVar18,param_27,param_5,0,0,param_32);
      }
      else {
        if ((int)param_26 < 0) goto LAB_003afa70;
        sVar17 = (long)(int)param_26 * 4;
        pfVar5 = (float *)FUN_004855e0(sVar17);
        local_88 = pfVar5;
        local_78 = pfVar5 + (int)param_26;
        memset(pfVar5,0,sVar17);
        pfVar14 = local_88;
        *pfVar5 = *param_6 * param_1;
        if (param_26 != 1) {
          uVar10 = 1;
          do {
            uVar13 = uVar10 + 1;
            local_88[uVar10] = param_6[uVar10] * param_1;
            uVar10 = uVar13;
          } while (param_26 != uVar13);
        }
        local_80 = pfVar5 + (int)param_26;
        thunk_FUN_003cac7c(param_8,param_9,param_30,param_27,param_5,local_88,param_26,param_32);
        if (pfVar14 != (float *)0x0) {
          free(pfVar14);
        }
      }
    }
  }
  if ((param_34 & 1) == 0) {
    if (0 < (int)param_26) {
      uVar10 = (ulong)param_26;
      if ((param_26 < 8) || ((param_38 < param_12 + uVar10 && (param_12 < param_38 + uVar10)))) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar10 & 0xfffffff8;
        pfVar14 = param_12 + 4;
        pfVar5 = param_38 + 4;
        uVar7 = uVar13;
        do {
          pfVar6 = pfVar14 + -2;
          uVar19 = *(undefined8 *)(pfVar14 + -4);
          uVar21 = *(undefined8 *)(pfVar14 + 2);
          uVar20 = *(undefined8 *)pfVar14;
          pfVar14 = pfVar14 + 8;
          uVar7 = uVar7 - 8;
          *(ulong *)(pfVar5 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * param_2,
                        (float)*(undefined8 *)pfVar6 * param_2);
          *(ulong *)(pfVar5 + -4) =
               CONCAT44((float)((ulong)uVar19 >> 0x20) * param_2,(float)uVar19 * param_2);
          *(ulong *)(pfVar5 + 2) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * param_2,(float)uVar21 * param_2);
          *(ulong *)pfVar5 =
               CONCAT44((float)((ulong)uVar20 >> 0x20) * param_2,(float)uVar20 * param_2);
          pfVar5 = pfVar5 + 8;
        } while (uVar7 != 0);
        if (uVar13 == uVar10) goto LAB_003af35c;
      }
      lVar11 = uVar10 - uVar13;
      pfVar14 = param_38 + uVar13;
      pfVar5 = param_12 + uVar13;
      do {
        lVar11 = lVar11 + -1;
        *pfVar14 = *pfVar5 * param_2;
        pfVar14 = pfVar14 + 1;
        pfVar5 = pfVar5 + 1;
      } while (lVar11 != 0);
    }
LAB_003af35c:
    FUN_003c3d9c(param_14,param_30,param_28,param_11,param_38,param_26,param_32,0,param_13,param_40,
                 param_15,param_36,param_37);
  }
  if ((param_35 & 1) != 0) goto joined_r0x003af7b8;
  if (param_20 != 0) {
    local_88 = (float *)0x0;
    local_80 = (float *)0x0;
    local_78 = (float *)0x0;
    if (param_26 == 0) {
      thunk_FUN_003cac7c(param_19,param_20,param_30,param_29,param_16,0,0,param_32);
    }
    else {
      if ((int)param_26 < 0) {
LAB_003afa70:
        local_78 = (float *)0x0;
        local_80 = (float *)0x0;
        local_88 = (float *)0x0;
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(&local_88);
      }
      sVar17 = (long)(int)param_26 * 4;
      pfVar5 = (float *)FUN_004855e0(sVar17);
      local_88 = pfVar5;
      local_78 = pfVar5 + (int)param_26;
      memset(pfVar5,0,sVar17);
      pfVar14 = local_88;
      *pfVar5 = *param_6 * param_3;
      if (param_26 != 1) {
        uVar10 = 1;
        do {
          uVar13 = uVar10 + 1;
          local_88[uVar10] = param_6[uVar10] * param_3;
          uVar10 = uVar13;
        } while (param_26 != uVar13);
      }
      local_80 = pfVar5 + (int)param_26;
      thunk_FUN_003cac7c(param_19,param_20,uVar18,param_29,param_16,local_88,param_26,param_32);
      if (pfVar14 != (float *)0x0) {
        free(pfVar14);
      }
    }
    goto joined_r0x003af7b8;
  }
  if (0 < (int)param_26) {
    uVar10 = (ulong)param_26;
    if ((param_26 < 8) || ((param_38 < param_17 + uVar10 && (param_17 < param_38 + uVar10)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar10 & 0xfffffff8;
      pfVar14 = param_17 + 4;
      pfVar5 = param_38 + 4;
      uVar7 = uVar13;
      do {
        pfVar6 = pfVar14 + -2;
        uVar19 = *(undefined8 *)(pfVar14 + -4);
        uVar21 = *(undefined8 *)(pfVar14 + 2);
        uVar20 = *(undefined8 *)pfVar14;
        pfVar14 = pfVar14 + 8;
        uVar7 = uVar7 - 8;
        *(ulong *)(pfVar5 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar6 * param_3);
        *(ulong *)(pfVar5 + -4) =
             CONCAT44((float)((ulong)uVar19 >> 0x20) * param_3,(float)uVar19 * param_3);
        *(ulong *)(pfVar5 + 2) =
             CONCAT44((float)((ulong)uVar21 >> 0x20) * param_3,(float)uVar21 * param_3);
        *(ulong *)pfVar5 =
             CONCAT44((float)((ulong)uVar20 >> 0x20) * param_3,(float)uVar20 * param_3);
        pfVar5 = pfVar5 + 8;
      } while (uVar7 != 0);
      if (uVar13 == uVar10) goto LAB_003af654;
    }
    lVar11 = uVar10 - uVar13;
    pfVar14 = param_38 + uVar13;
    pfVar5 = param_17 + uVar13;
    do {
      lVar11 = lVar11 + -1;
      *pfVar14 = *pfVar5 * param_3;
      pfVar14 = pfVar14 + 1;
      pfVar5 = pfVar5 + 1;
    } while (lVar11 != 0);
  }
LAB_003af654:
  FUN_003c3d9c(param_19,param_30,param_29,param_16,param_38,param_26,param_32,0,param_18,param_40,
               param_21,param_36,param_37);
joined_r0x003af7b8:
  if ((param_23 != 0) && (thunk_FUN_003cb110(param_4,param_23,uVar18,param_39), 0 < (int)param_26))
  {
    if (0 < (int)param_30) {
      uVar10 = (ulong)(param_30 - 1) + 1;
      uVar13 = uVar10 & 0x1fffffff8;
      uVar12 = 0;
      pfVar14 = param_32;
      do {
        if (param_30 - 1 < 7) {
          uVar4 = 0;
          pfVar6 = param_22;
          pfVar8 = param_39;
          pfVar5 = pfVar14;
LAB_003af76c:
          iVar9 = param_30 - uVar4;
          do {
            iVar9 = iVar9 + -1;
            *pfVar5 = *pfVar5 + *pfVar8 * *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar8 = pfVar8 + 1;
            pfVar5 = pfVar5 + 1;
          } while (iVar9 != 0);
        }
        else {
          lVar11 = 0;
          pfVar5 = pfVar14 + uVar13;
          pfVar6 = param_22 + uVar13;
          uVar7 = uVar13;
          do {
            puVar2 = (undefined8 *)((long)param_39 + lVar11 + 0x10);
            puVar3 = (undefined8 *)((long)param_22 + lVar11);
            uVar19 = puVar2[-2];
            uVar22 = puVar2[1];
            uVar21 = *puVar2;
            uVar20 = *puVar3;
            uVar24 = puVar3[3];
            uVar23 = puVar3[2];
            puVar1 = (undefined8 *)((long)pfVar14 + lVar11);
            uVar7 = uVar7 - 8;
            lVar11 = lVar11 + 0x20;
            puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                                 (float)((ulong)puVar2[-1] >> 0x20) *
                                 (float)((ulong)puVar3[1] >> 0x20),
                                 (float)puVar1[1] + (float)puVar2[-1] * (float)puVar3[1]);
            *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) +
                               (float)((ulong)uVar19 >> 0x20) * (float)((ulong)uVar20 >> 0x20),
                               (float)*puVar1 + (float)uVar19 * (float)uVar20);
            puVar1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) +
                                 (float)((ulong)uVar22 >> 0x20) * (float)((ulong)uVar24 >> 0x20),
                                 (float)puVar1[3] + (float)uVar22 * (float)uVar24);
            puVar1[2] = CONCAT44((float)((ulong)puVar1[2] >> 0x20) +
                                 (float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar23 >> 0x20),
                                 (float)puVar1[2] + (float)uVar21 * (float)uVar23);
          } while (uVar7 != 0);
          uVar4 = (uint)uVar10 & 0xfffffff8;
          pfVar8 = param_39 + uVar13;
          if (uVar10 != uVar13) goto LAB_003af76c;
        }
        uVar12 = uVar12 + 1;
        pfVar14 = pfVar14 + (int)param_30;
        param_22 = param_22 + (int)param_30;
      } while (uVar12 != param_26);
    }
  }
  if ((param_24 != (float *)0x0) &&
     (thunk_FUN_003cbbb8(param_32,param_32,param_30,param_26), 0 < (int)param_26)) {
    if (0 < (int)param_30) {
      uVar10 = (ulong)(param_30 - 1) + 1;
      lVar11 = (long)(int)param_30;
      uVar13 = uVar10 & 0x1fffffff8;
      uVar12 = 0;
      pfVar14 = param_32;
      do {
        if (param_30 - 1 < 7) {
          uVar4 = 0;
          pfVar5 = pfVar14;
          pfVar6 = param_24;
LAB_003af874:
          iVar9 = param_30 - uVar4;
          do {
            iVar9 = iVar9 + -1;
            *pfVar5 = *pfVar6 * *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 != 0);
        }
        else {
          lVar15 = 0;
          pfVar5 = pfVar14 + uVar13;
          uVar7 = uVar13;
          do {
            puVar2 = (undefined8 *)((long)param_24 + lVar15);
            puVar3 = (undefined8 *)((long)pfVar14 + lVar15);
            uVar19 = *puVar2;
            uVar21 = puVar2[3];
            uVar20 = puVar2[2];
            uVar7 = uVar7 - 8;
            lVar15 = lVar15 + 0x20;
            puVar3[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) *
                                 (float)((ulong)puVar3[1] >> 0x20),
                                 (float)puVar2[1] * (float)puVar3[1]);
            *puVar3 = CONCAT44((float)((ulong)uVar19 >> 0x20) * (float)((ulong)*puVar3 >> 0x20),
                               (float)uVar19 * (float)*puVar3);
            puVar3[3] = CONCAT44((float)((ulong)uVar21 >> 0x20) * (float)((ulong)puVar3[3] >> 0x20),
                                 (float)uVar21 * (float)puVar3[3]);
            puVar3[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * (float)((ulong)puVar3[2] >> 0x20),
                                 (float)uVar20 * (float)puVar3[2]);
          } while (uVar7 != 0);
          uVar4 = (uint)uVar10 & 0xfffffff8;
          pfVar6 = param_24 + uVar13;
          if (uVar10 != uVar13) goto LAB_003af874;
        }
        uVar12 = uVar12 + 1;
        pfVar14 = pfVar14 + lVar11;
      } while (uVar12 != param_26);
      lVar15 = 0;
      pfVar14 = param_32;
      do {
        if (param_30 < 8) {
          uVar13 = 0;
        }
        else {
          if ((param_25 + uVar18 <= param_32 + lVar15 * lVar11) ||
             (param_32 + lVar15 * lVar11 + uVar18 <= param_25)) {
            lVar16 = 0;
            uVar10 = uVar18 & 0xfffffff8;
            do {
              puVar2 = (undefined8 *)((long)param_25 + lVar16);
              puVar3 = (undefined8 *)((long)pfVar14 + lVar16);
              uVar19 = *puVar2;
              uVar21 = puVar2[3];
              uVar20 = puVar2[2];
              uVar10 = uVar10 - 8;
              lVar16 = lVar16 + 0x20;
              puVar3[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) +
                                   (float)((ulong)puVar3[1] >> 0x20),
                                   (float)puVar2[1] + (float)puVar3[1]);
              *puVar3 = CONCAT44((float)((ulong)uVar19 >> 0x20) + (float)((ulong)*puVar3 >> 0x20),
                                 (float)uVar19 + (float)*puVar3);
              puVar3[3] = CONCAT44((float)((ulong)uVar21 >> 0x20) +
                                   (float)((ulong)puVar3[3] >> 0x20),
                                   (float)uVar21 + (float)puVar3[3]);
              puVar3[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) +
                                   (float)((ulong)puVar3[2] >> 0x20),
                                   (float)uVar20 + (float)puVar3[2]);
              uVar13 = uVar18 & 0xfffffff8;
              if (uVar10 == 0) goto joined_r0x003af92c;
            } while( true );
          }
          uVar13 = 0;
        }
        do {
          pfVar14[uVar13] = param_25[uVar13] + pfVar14[uVar13];
          uVar13 = uVar13 + 1;
joined_r0x003af92c:
        } while (uVar13 != uVar18);
        lVar15 = lVar15 + 1;
        pfVar14 = pfVar14 + lVar11;
      } while ((uint)lVar15 != param_26);
    }
  }
  FUN_002f98a8(param_32,param_30 * param_26,param_31,param_32);
  return;
}

