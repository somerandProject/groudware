// rea decompile_all
// name: FUN_003aa5e0
// address: 0x3aa5e0
// body: available
// range: 0x3aa5e0-0x3aacdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aa5e0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
                 undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined8 param_24,
                 undefined8 param_25,long param_26,void *param_27,undefined4 *param_28,uint param_29
                 ,int param_30,int param_31,int param_32,uint param_33,uint param_34,void *param_35,
                 float *param_36,float *param_37,float *param_38,float *param_39,float *param_40,
                 void *param_41)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  ulong uVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  void *__dest;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  
  uVar6 = (ulong)param_33;
  bVar4 = thunk_FUN_003cb080(param_1,param_31 * param_29);
  if (param_6 == 0) {
    bVar5 = 1;
  }
  else {
    bVar5 = thunk_FUN_003cb080(param_6,param_32 * param_29);
  }
  if (param_2 != 0) {
    FUN_003aedc8(param_1,param_2,param_6,param_7,param_35,param_11,param_36,param_15,param_18,
                 param_22,param_29,param_31,param_32,param_33,param_30,6,param_37,bVar4 & 1,
                 bVar5 & 1);
  }
  FUN_003aedc8(param_1,param_3,param_6,param_8,param_35,param_12,param_36,param_16,param_19,param_23
               ,param_29,param_31,param_32,param_33,param_30,6,param_38,bVar4 & 1,bVar5 & 1);
  FUN_003aedc8(param_1,param_4,param_6,param_9,param_35,param_13,0,0,param_20,param_24,param_29,
               param_31,param_32,param_33,param_30,*param_28,param_39,bVar4 & 1,bVar5 & 1);
  fVar23 = (float)param_28[1];
  iVar9 = param_30 * param_29;
  uVar1 = iVar9 - 1;
  uVar15 = (ulong)uVar1;
  if (iVar9 < 1) {
    if (param_2 == 0) {
      thunk_FUN_003caf74(param_38,iVar9,param_38);
    }
  }
  else {
    if (uVar1 < 7) {
      uVar12 = 0;
      pfVar8 = param_36;
      pfVar7 = param_38;
LAB_003aa908:
      iVar11 = iVar9 - (int)uVar12;
      do {
        iVar11 = iVar11 + -1;
        *pfVar8 = *pfVar7 * *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar7 = pfVar7 + 1;
      } while (iVar11 != 0);
    }
    else {
      uVar12 = uVar15 + 1 & 0x1fffffff8;
      pfVar13 = param_38 + 4;
      pfVar8 = param_36 + uVar12;
      pfVar7 = param_38 + uVar12;
      pfVar14 = param_36 + 4;
      uVar16 = uVar12;
      do {
        pfVar10 = pfVar13 + -2;
        uVar17 = *(undefined8 *)(pfVar13 + -4);
        uVar19 = *(undefined8 *)(pfVar13 + 2);
        uVar18 = *(undefined8 *)pfVar13;
        pfVar13 = pfVar13 + 8;
        uVar16 = uVar16 - 8;
        *(ulong *)(pfVar14 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar10 * (float)*(undefined8 *)(pfVar14 + -2));
        *(ulong *)(pfVar14 + -4) =
             CONCAT44((float)((ulong)uVar17 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + -4) >> 0x20),
                      (float)uVar17 * (float)*(undefined8 *)(pfVar14 + -4));
        *(ulong *)(pfVar14 + 2) =
             CONCAT44((float)((ulong)uVar19 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20),
                      (float)uVar19 * (float)*(undefined8 *)(pfVar14 + 2));
        *(ulong *)pfVar14 =
             CONCAT44((float)((ulong)uVar18 >> 0x20) *
                      (float)((ulong)*(undefined8 *)pfVar14 >> 0x20),
                      (float)uVar18 * (float)*(undefined8 *)pfVar14);
        pfVar14 = pfVar14 + 8;
      } while (uVar16 != 0);
      if (uVar15 + 1 != uVar12) goto LAB_003aa908;
    }
    if (param_2 == 0) {
      thunk_FUN_003caf74(param_38,iVar9,param_38);
      if (uVar1 < 7) {
        uVar12 = 0;
        pfVar7 = param_36;
        pfVar10 = param_39;
      }
      else {
        uVar12 = uVar15 + 1 & 0x1fffffff8;
        pfVar13 = param_38 + 4;
        pfVar14 = param_39 + 4;
        pfVar7 = param_36 + uVar12;
        pfVar10 = param_39 + uVar12;
        param_38 = param_38 + uVar12;
        pfVar8 = param_36 + 4;
        uVar16 = uVar12;
        do {
          pfVar2 = pfVar14 + -2;
          uVar17 = *(undefined8 *)(pfVar14 + -4);
          uVar20 = *(undefined8 *)(pfVar14 + 2);
          uVar19 = *(undefined8 *)pfVar14;
          pfVar3 = pfVar13 + -2;
          uVar18 = *(undefined8 *)(pfVar13 + -4);
          uVar22 = *(undefined8 *)(pfVar13 + 2);
          uVar21 = *(undefined8 *)pfVar13;
          pfVar13 = pfVar13 + 8;
          pfVar14 = pfVar14 + 8;
          uVar16 = uVar16 - 8;
          *(ulong *)(pfVar8 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) +
                        (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                        (float)((ulong)*(undefined8 *)pfVar3 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + -2) +
                        (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar3);
          *(ulong *)(pfVar8 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) +
                        (float)((ulong)uVar17 >> 0x20) * (float)((ulong)uVar18 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + -4) + (float)uVar17 * (float)uVar18);
          *(ulong *)(pfVar8 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                        (float)((ulong)uVar20 >> 0x20) * (float)((ulong)uVar22 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + 2) + (float)uVar20 * (float)uVar22);
          *(ulong *)pfVar8 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                        (float)((ulong)uVar19 >> 0x20) * (float)((ulong)uVar21 >> 0x20),
                        (float)*(undefined8 *)pfVar8 + (float)uVar19 * (float)uVar21);
          pfVar8 = pfVar8 + 8;
        } while (uVar16 != 0);
        if (uVar15 + 1 == uVar12) goto code_r0x003aaa94;
      }
      iVar11 = iVar9 - (int)uVar12;
      do {
        iVar11 = iVar11 + -1;
        *pfVar7 = *pfVar7 + *pfVar10 * *param_38;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
        param_38 = param_38 + 1;
      } while (iVar11 != 0);
    }
    else {
      if (uVar1 < 7) {
        uVar12 = 0;
        pfVar7 = param_36;
        pfVar10 = param_39;
      }
      else {
        uVar12 = uVar15 + 1 & 0x1fffffff8;
        pfVar13 = param_37 + 4;
        pfVar14 = param_39 + 4;
        pfVar7 = param_36 + uVar12;
        pfVar10 = param_39 + uVar12;
        param_37 = param_37 + uVar12;
        pfVar8 = param_36 + 4;
        uVar16 = uVar12;
        do {
          pfVar2 = pfVar14 + -2;
          uVar17 = *(undefined8 *)(pfVar14 + -4);
          uVar20 = *(undefined8 *)(pfVar14 + 2);
          uVar19 = *(undefined8 *)pfVar14;
          pfVar3 = pfVar13 + -2;
          uVar18 = *(undefined8 *)(pfVar13 + -4);
          uVar22 = *(undefined8 *)(pfVar13 + 2);
          uVar21 = *(undefined8 *)pfVar13;
          pfVar13 = pfVar13 + 8;
          pfVar14 = pfVar14 + 8;
          uVar16 = uVar16 - 8;
          *(ulong *)(pfVar8 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) +
                        (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                        (float)((ulong)*(undefined8 *)pfVar3 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + -2) +
                        (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar3);
          *(ulong *)(pfVar8 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) +
                        (float)((ulong)uVar17 >> 0x20) * (float)((ulong)uVar18 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + -4) + (float)uVar17 * (float)uVar18);
          *(ulong *)(pfVar8 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                        (float)((ulong)uVar20 >> 0x20) * (float)((ulong)uVar22 >> 0x20),
                        (float)*(undefined8 *)(pfVar8 + 2) + (float)uVar20 * (float)uVar22);
          *(ulong *)pfVar8 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                        (float)((ulong)uVar19 >> 0x20) * (float)((ulong)uVar21 >> 0x20),
                        (float)*(undefined8 *)pfVar8 + (float)uVar19 * (float)uVar21);
          pfVar8 = pfVar8 + 8;
        } while (uVar16 != 0);
        if (uVar15 + 1 == uVar12) goto code_r0x003aaa94;
      }
      iVar11 = iVar9 - (int)uVar12;
      do {
        iVar11 = iVar11 + -1;
        *pfVar7 = *pfVar7 + *pfVar10 * *param_37;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
        param_37 = param_37 + 1;
      } while (iVar11 != 0);
    }
  }
code_r0x003aaa94:
  if (0.0 < fVar23) {
    thunk_FUN_003caa14(fVar23,param_36,iVar9);
  }
  FUN_003aedc8(param_1,param_5,param_6,param_10,param_35,param_14,param_36,param_17,param_21,
               param_25,param_29,param_31,param_32,param_33,param_30,6,param_40,bVar4 & 1,bVar5 & 1)
  ;
  fVar23 = (float)param_28[2];
  FUN_002f98a8(param_36,iVar9,*param_28,param_39);
  if (0 < iVar9) {
    if (iVar9 - 1U < 7) {
      uVar12 = 0;
      pfVar8 = param_39;
    }
    else {
      uVar15 = (ulong)(iVar9 - 1U) + 1;
      uVar12 = uVar15 & 0x1fffffff8;
      pfVar13 = param_40 + 4;
      pfVar8 = param_39 + uVar12;
      param_40 = param_40 + uVar12;
      pfVar14 = param_39 + 4;
      uVar16 = uVar12;
      do {
        pfVar7 = pfVar13 + -2;
        uVar17 = *(undefined8 *)(pfVar13 + -4);
        uVar19 = *(undefined8 *)(pfVar13 + 2);
        uVar18 = *(undefined8 *)pfVar13;
        pfVar13 = pfVar13 + 8;
        uVar16 = uVar16 - 8;
        *(ulong *)(pfVar14 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar7 * (float)*(undefined8 *)(pfVar14 + -2));
        *(ulong *)(pfVar14 + -4) =
             CONCAT44((float)((ulong)uVar17 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + -4) >> 0x20),
                      (float)uVar17 * (float)*(undefined8 *)(pfVar14 + -4));
        *(ulong *)(pfVar14 + 2) =
             CONCAT44((float)((ulong)uVar19 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20),
                      (float)uVar19 * (float)*(undefined8 *)(pfVar14 + 2));
        *(ulong *)pfVar14 =
             CONCAT44((float)((ulong)uVar18 >> 0x20) *
                      (float)((ulong)*(undefined8 *)pfVar14 >> 0x20),
                      (float)uVar18 * (float)*(undefined8 *)pfVar14);
        pfVar14 = pfVar14 + 8;
      } while (uVar16 != 0);
      if (uVar15 == uVar12) goto LAB_003aabb8;
    }
    iVar9 = iVar9 - (int)uVar12;
    do {
      iVar9 = iVar9 + -1;
      *pfVar8 = *param_40 * *pfVar8;
      pfVar8 = pfVar8 + 1;
      param_40 = param_40 + 1;
    } while (iVar9 != 0);
  }
LAB_003aabb8:
  if (param_26 == 0) {
    uVar1 = param_33 * param_29;
    if (uVar1 != 0) {
      memmove(param_35,param_39,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    }
  }
  else {
    if (param_27 == (void *)0x0) {
      if (0 < (int)(param_33 * param_29)) {
        memset(param_35,0,(ulong)(param_33 * param_29) << 2);
      }
    }
    else if ((0 < (int)param_29) && (param_33 != 0)) {
      uVar16 = -(ulong)(param_33 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
      uVar15 = (ulong)param_29;
      __dest = param_35;
      do {
        memmove(__dest,param_27,uVar16);
        uVar15 = uVar15 - 1;
        __dest = (void *)((long)__dest + uVar16);
      } while (uVar15 != 0);
    }
    thunk_FUN_003c3f70(param_26,uVar6,param_30,param_39,param_29,param_35);
    if (0.0 < fVar23) {
      thunk_FUN_003caa14(fVar23,param_35,param_33 * param_29);
    }
  }
  if ((0 < (int)param_29) && (param_33 != 0)) {
    uVar15 = -(ulong)(param_33 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
    uVar6 = (ulong)param_29;
    do {
      memmove(param_41,param_35,uVar15);
      param_41 = (void *)((long)param_41 +
                         (-(ulong)(param_34 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_34 << 2));
      uVar6 = uVar6 - 1;
      param_35 = (void *)((long)param_35 + uVar15);
    } while (uVar6 != 0);
  }
  return;
}

