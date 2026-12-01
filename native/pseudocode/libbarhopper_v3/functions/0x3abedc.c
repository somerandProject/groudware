// rea decompile_all
// name: FUN_003abedc
// address: 0x3abedc
// body: available
// range: 0x3abedc-0x3ad0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ad0c8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ad0d0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abedc(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                 long param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,long param_18,undefined8 param_19,undefined8 param_20,
                 undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined8 param_24,
                 undefined4 param_25,undefined8 param_26,undefined8 param_27,undefined4 param_28,
                 undefined8 param_29,undefined8 param_30,undefined4 param_31,undefined8 param_32,
                 undefined8 param_33,undefined4 param_34,undefined8 param_35,undefined4 param_36,
                 undefined8 param_37,undefined4 param_38,undefined8 param_39,undefined4 param_40,
                 undefined8 param_41,undefined8 param_42,undefined8 param_43,undefined8 param_44,
                 undefined8 param_45,undefined8 param_46,undefined8 param_47,undefined8 param_48,
                 long param_49,long param_50,float param_51,void *param_52,undefined4 *param_53,
                 uint param_54,uint param_55,uint param_56,uint param_57,uint param_58,uint param_59
                 ,float *param_60,float *param_61,float *param_62,float *param_63,float *param_64,
                 long param_65,long param_66,undefined8 param_67,undefined8 param_68,long param_69,
                 long param_70,long param_71,long param_72,void *param_73,float *param_74,
                 undefined8 param_75,void *param_76,long param_77,long param_78)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  int iVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  void *pvVar24;
  size_t __n;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  long in_stack_000001f0;
  long in_stack_000001f8;
  int in_stack_00000200;
  char *in_stack_00000208;
  byte in_stack_00000210;
  undefined8 in_stack_00000218;
  long local_2d8;
  long local_2a0;
  long local_290;
  long local_288;
  long local_258;
  long local_218;
  long local_210;
  long local_208;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  float *local_c0;
  float *local_b8;
  float *local_b0;
  undefined1 auStack_a4 [4];
  
  uVar15 = (ulong)param_57;
  uVar21 = (ulong)param_58;
  uVar25 = (ulong)param_56;
  uVar26 = (ulong)param_55;
  if ((in_stack_00000210 & 1) == 0) {
    lVar13 = 0;
    local_2a0 = 0;
    local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_290 = 0;
    local_288 = 0;
    local_1e0 = 0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 0;
    local_2d8 = 0;
    local_258 = 0;
  }
  else {
    iVar14 = 6;
    if (param_10 != 0) {
      iVar14 = 8;
    }
    iVar19 = 9;
    if (param_10 != 0) {
      iVar19 = 0xc;
    }
    if (param_18 != 0) {
      iVar14 = iVar19;
    }
    if (param_49 != 0) {
      iVar14 = (int)((float)(int)((float)(int)param_58 / (float)(int)param_55) + (float)iVar14);
    }
    if (iVar14 != in_stack_00000200) {
      fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n","row_sums_size == num_row_sums"
             );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar16 = -(ulong)(param_55 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2;
    local_288 = in_stack_000001f8;
    if (param_10 != 0) {
      local_288 = in_stack_000001f8 + uVar16;
    }
    local_1d0 = local_288 + uVar16;
    lVar13 = local_1d0 + uVar16;
    lVar10 = (long)(int)param_55 * 4;
    if (param_18 == 0) {
      local_2a0 = 0;
      local_218 = 0;
      local_210 = 0;
      local_208 = 0;
      local_290 = local_288;
    }
    else {
      local_2a0 = lVar13 + lVar10;
      local_218 = local_2a0;
      if (param_10 != 0) {
        local_218 = local_2a0 + lVar10;
      }
      local_210 = local_218 + lVar10;
      local_208 = local_210 + lVar10;
      local_290 = local_218;
    }
    local_290 = local_290 + (long)(int)param_55 * 0xc;
    local_1e0 = local_290;
    if (param_10 != 0) {
      local_1e0 = local_290 + lVar10;
    }
    local_1d8 = local_1e0 + lVar10;
    local_1c8 = local_1d8 + lVar10;
    local_2d8 = 0;
    if (param_49 != 0) {
      local_2d8 = local_1c8 + lVar10;
    }
    local_258 = in_stack_000001f8;
    if (*in_stack_00000208 != '\0') {
      if (param_10 != 0) {
        thunk_FUN_003c5e08(param_10,in_stack_000001f8,uVar26,uVar25);
      }
      thunk_FUN_003c5e08(param_12,local_288,uVar26,uVar25);
      thunk_FUN_003c5e08(param_14,local_1d0,uVar26,uVar25);
      thunk_FUN_003c5e08(param_16,lVar13,param_55,uVar25);
      if (param_18 != 0) {
        if (param_10 != 0) {
          thunk_FUN_003c5e08(param_19,local_2a0,uVar26,uVar15);
        }
        thunk_FUN_003c5e08(param_20,local_218,uVar26,uVar15);
        thunk_FUN_003c5e08(param_21,local_210,param_55,uVar15);
        thunk_FUN_003c5e08(param_22,local_208,param_55,uVar15);
      }
      if (param_10 != 0) {
        thunk_FUN_003c5e08(param_23,local_290,uVar26,uVar21);
      }
      thunk_FUN_003c5e08(param_26,local_1e0,uVar26,uVar21);
      thunk_FUN_003c5e08(param_29,local_1d8,param_55,param_58);
      thunk_FUN_003c5e08(param_32,local_1c8,param_55,param_58);
      if (param_49 != 0) {
        thunk_FUN_003c5e08(param_49,local_2d8,param_58,param_55);
      }
      *in_stack_00000208 = '\0';
    }
  }
  uVar16 = (ulong)param_54;
  bVar5 = thunk_FUN_003cb080(param_9,param_56 * param_54);
  if (param_18 == 0) {
    bVar6 = 1;
  }
  else {
    bVar6 = thunk_FUN_003cb080(param_18,param_57 * param_54);
  }
  uVar1 = param_58 * param_54;
  uVar9 = (ulong)uVar1;
  bVar7 = thunk_FUN_003cb080(param_73);
  if ((0 < (int)param_54) && (((bVar5 ^ 1) & 1) != 0)) {
    if ((in_stack_00000210 & 1) == 0) {
      iVar14 = 0;
      pfVar8 = param_64;
      uVar25 = uVar16;
      do {
        thunk_FUN_003cb214(param_9 + (long)iVar14 * 4,param_56,param_69 + iVar14,&local_c0,
                           auStack_a4,pfVar8);
        uVar25 = uVar25 - 1;
        pfVar8 = pfVar8 + 1;
        iVar14 = iVar14 + param_56;
      } while (uVar25 != 0);
    }
    else {
      lVar22 = param_69;
      pfVar8 = param_64;
      lVar10 = param_77;
      uVar18 = uVar16;
      do {
        thunk_FUN_003cb424(param_9,param_56,lVar22,pfVar8,lVar10);
        uVar18 = uVar18 - 1;
        lVar10 = lVar10 + 4;
        pfVar8 = pfVar8 + 1;
        lVar22 = lVar22 + (int)param_56;
        param_9 = param_9 + (-(ulong)(param_56 >> 0x1f) & 0xfffffffc00000000 | uVar25 << 2);
      } while (uVar18 != 0);
    }
  }
  if ((0 < (int)param_54) && (((bVar6 ^ 1) & 1) != 0)) {
    if ((in_stack_00000210 & 1) == 0) {
      iVar14 = 0;
      lVar10 = param_65;
      uVar25 = uVar16;
      do {
        thunk_FUN_003cb214(param_18 + (long)iVar14 * 4,uVar15,param_70 + iVar14,&local_c0,auStack_a4
                           ,lVar10);
        uVar25 = uVar25 - 1;
        lVar10 = lVar10 + 4;
        iVar14 = iVar14 + param_57;
      } while (uVar25 != 0);
    }
    else {
      lVar23 = param_70;
      lVar22 = param_65;
      lVar10 = param_78;
      uVar25 = uVar16;
      do {
        thunk_FUN_003cb424(param_18,uVar15,lVar23,lVar22,lVar10);
        uVar25 = uVar25 - 1;
        lVar10 = lVar10 + 4;
        lVar22 = lVar22 + 4;
        lVar23 = lVar23 + (int)param_57;
        param_18 = param_18 + (-(ulong)(param_57 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2);
      } while (uVar25 != 0);
    }
  }
  if ((0 < (int)param_54) && (((bVar7 ^ 1) & 1) != 0)) {
    if ((in_stack_00000210 & 1) == 0) {
      iVar14 = 0;
      lVar10 = param_66;
      uVar15 = uVar16;
      do {
        thunk_FUN_003cb214((void *)((long)param_73 + (long)iVar14 * 4),uVar21,param_71 + iVar14,
                           &local_c0,auStack_a4,lVar10);
        uVar15 = uVar15 - 1;
        lVar10 = lVar10 + 4;
        iVar14 = iVar14 + param_58;
      } while (uVar15 != 0);
    }
    else {
      pvVar24 = param_73;
      lVar23 = param_71;
      lVar10 = in_stack_000001f0;
      uVar15 = uVar16;
      lVar22 = param_66;
      do {
        thunk_FUN_003cb424(pvVar24,uVar21,lVar23,lVar22,lVar10);
        uVar15 = uVar15 - 1;
        lVar10 = lVar10 + 4;
        lVar22 = lVar22 + 4;
        lVar23 = lVar23 + (int)param_58;
        pvVar24 = (void *)((long)pvVar24 +
                          (-(ulong)(param_58 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2));
      } while (uVar15 != 0);
    }
  }
  if (param_10 != 0) {
    FUN_003af1a0(param_1,param_5,param_25,param_36,param_69,param_64,param_77,param_10,param_11,
                 local_258,param_70,param_65,param_78,param_19,local_2a0,param_71,param_66,
                 in_stack_000001f0,param_23,param_24,local_290,param_74,param_35,param_41,param_45,
                 param_54,param_56,param_57,param_58,param_55,6,param_60,bVar5 & 1,bVar6 & 1,
                 bVar7 & 1,in_stack_00000208,in_stack_00000218,param_67,param_68,param_75);
  }
  FUN_003af1a0(param_2,param_6,param_28,param_38,param_69,param_64,param_77,param_12,param_13,
               local_288,param_70,param_65,param_78,param_20,local_218,param_71,param_66,
               in_stack_000001f0,param_26,param_27,local_1e0,param_74,param_37,param_42,param_46,
               param_54,param_56,param_57,param_58,param_55,6,param_61,bVar5 & 1,bVar6 & 1,bVar7 & 1
               ,in_stack_00000208,in_stack_00000218,param_67,param_68,param_75);
  FUN_003af1a0(param_3,param_7,param_31,0,param_69,param_64,param_77,param_14,param_15,local_1d0,
               param_70,param_65,param_78,param_21,local_210,param_71,param_66,in_stack_000001f0,
               param_29,param_30,local_1d8,0,0,param_43,param_47,param_54,param_56,param_57,param_58
               ,param_55,*param_53,param_62,bVar5 & 1,bVar6 & 1,bVar7 & 1,in_stack_00000208,
               in_stack_00000218,param_67,param_68,param_75);
  fVar33 = (float)param_53[1];
  iVar14 = param_55 * param_54;
  uVar2 = iVar14 - 1;
  uVar15 = (ulong)uVar2;
  if (iVar14 < 1) {
    if (param_10 == 0) {
      thunk_FUN_003caf74(param_61,iVar14,param_61,param_16);
    }
  }
  else {
    if (uVar2 < 7) {
      uVar18 = 0;
      pfVar12 = param_74;
      pfVar11 = param_61;
LAB_003ac958:
      iVar19 = iVar14 - (int)uVar18;
      do {
        iVar19 = iVar19 + -1;
        *pfVar12 = *pfVar11 * *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar11 = pfVar11 + 1;
      } while (iVar19 != 0);
    }
    else {
      uVar18 = uVar15 + 1 & 0x1fffffff8;
      pfVar8 = param_61 + 4;
      pfVar12 = param_74 + uVar18;
      pfVar11 = param_61 + uVar18;
      pfVar20 = param_74 + 4;
      uVar25 = uVar18;
      do {
        pfVar17 = pfVar8 + -2;
        uVar27 = *(undefined8 *)(pfVar8 + -4);
        uVar29 = *(undefined8 *)(pfVar8 + 2);
        uVar28 = *(undefined8 *)pfVar8;
        pfVar8 = pfVar8 + 8;
        uVar25 = uVar25 - 8;
        *(ulong *)(pfVar20 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar17 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar17 * (float)*(undefined8 *)(pfVar20 + -2));
        *(ulong *)(pfVar20 + -4) =
             CONCAT44((float)((ulong)uVar27 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20),
                      (float)uVar27 * (float)*(undefined8 *)(pfVar20 + -4));
        *(ulong *)(pfVar20 + 2) =
             CONCAT44((float)((ulong)uVar29 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20),
                      (float)uVar29 * (float)*(undefined8 *)(pfVar20 + 2));
        *(ulong *)pfVar20 =
             CONCAT44((float)((ulong)uVar28 >> 0x20) *
                      (float)((ulong)*(undefined8 *)pfVar20 >> 0x20),
                      (float)uVar28 * (float)*(undefined8 *)pfVar20);
        pfVar20 = pfVar20 + 8;
      } while (uVar25 != 0);
      if (uVar15 + 1 != uVar18) goto LAB_003ac958;
    }
    if (param_10 == 0) {
      thunk_FUN_003caf74(param_61,iVar14,param_61,param_16);
      if (uVar2 < 7) {
        uVar18 = 0;
        pfVar11 = param_74;
        pfVar17 = param_62;
      }
      else {
        uVar18 = uVar15 + 1 & 0x1fffffff8;
        pfVar8 = param_61 + 4;
        pfVar20 = param_62 + 4;
        pfVar11 = param_74 + uVar18;
        pfVar17 = param_62 + uVar18;
        param_61 = param_61 + uVar18;
        pfVar12 = param_74 + 4;
        uVar25 = uVar18;
        do {
          pfVar3 = pfVar20 + -2;
          uVar27 = *(undefined8 *)(pfVar20 + -4);
          uVar30 = *(undefined8 *)(pfVar20 + 2);
          uVar29 = *(undefined8 *)pfVar20;
          pfVar4 = pfVar8 + -2;
          uVar28 = *(undefined8 *)(pfVar8 + -4);
          uVar32 = *(undefined8 *)(pfVar8 + 2);
          uVar31 = *(undefined8 *)pfVar8;
          pfVar8 = pfVar8 + 8;
          pfVar20 = pfVar20 + 8;
          uVar25 = uVar25 - 8;
          *(ulong *)(pfVar12 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) +
                        (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) *
                        (float)((ulong)*(undefined8 *)pfVar4 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + -2) +
                        (float)*(undefined8 *)pfVar3 * (float)*(undefined8 *)pfVar4);
          *(ulong *)(pfVar12 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) +
                        (float)((ulong)uVar27 >> 0x20) * (float)((ulong)uVar28 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + -4) + (float)uVar27 * (float)uVar28);
          *(ulong *)(pfVar12 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                        (float)((ulong)uVar30 >> 0x20) * (float)((ulong)uVar32 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + 2) + (float)uVar30 * (float)uVar32);
          *(ulong *)pfVar12 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                        (float)((ulong)uVar29 >> 0x20) * (float)((ulong)uVar31 >> 0x20),
                        (float)*(undefined8 *)pfVar12 + (float)uVar29 * (float)uVar31);
          pfVar12 = pfVar12 + 8;
        } while (uVar25 != 0);
        if (uVar15 + 1 == uVar18) goto LAB_003acb0c;
      }
      iVar19 = iVar14 - (int)uVar18;
      do {
        iVar19 = iVar19 + -1;
        *pfVar11 = *pfVar11 + *pfVar17 * *param_61;
        pfVar11 = pfVar11 + 1;
        pfVar17 = pfVar17 + 1;
        param_61 = param_61 + 1;
      } while (iVar19 != 0);
    }
    else {
      if (uVar2 < 7) {
        uVar18 = 0;
        pfVar11 = param_74;
        pfVar17 = param_62;
      }
      else {
        uVar18 = uVar15 + 1 & 0x1fffffff8;
        pfVar8 = param_60 + 4;
        pfVar20 = param_62 + 4;
        pfVar11 = param_74 + uVar18;
        pfVar17 = param_62 + uVar18;
        param_60 = param_60 + uVar18;
        pfVar12 = param_74 + 4;
        uVar25 = uVar18;
        do {
          pfVar3 = pfVar20 + -2;
          uVar27 = *(undefined8 *)(pfVar20 + -4);
          uVar30 = *(undefined8 *)(pfVar20 + 2);
          uVar29 = *(undefined8 *)pfVar20;
          pfVar4 = pfVar8 + -2;
          uVar28 = *(undefined8 *)(pfVar8 + -4);
          uVar32 = *(undefined8 *)(pfVar8 + 2);
          uVar31 = *(undefined8 *)pfVar8;
          pfVar8 = pfVar8 + 8;
          pfVar20 = pfVar20 + 8;
          uVar25 = uVar25 - 8;
          *(ulong *)(pfVar12 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -2) >> 0x20) +
                        (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) *
                        (float)((ulong)*(undefined8 *)pfVar4 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + -2) +
                        (float)*(undefined8 *)pfVar3 * (float)*(undefined8 *)pfVar4);
          *(ulong *)(pfVar12 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + -4) >> 0x20) +
                        (float)((ulong)uVar27 >> 0x20) * (float)((ulong)uVar28 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + -4) + (float)uVar27 * (float)uVar28);
          *(ulong *)(pfVar12 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) +
                        (float)((ulong)uVar30 >> 0x20) * (float)((ulong)uVar32 >> 0x20),
                        (float)*(undefined8 *)(pfVar12 + 2) + (float)uVar30 * (float)uVar32);
          *(ulong *)pfVar12 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) +
                        (float)((ulong)uVar29 >> 0x20) * (float)((ulong)uVar31 >> 0x20),
                        (float)*(undefined8 *)pfVar12 + (float)uVar29 * (float)uVar31);
          pfVar12 = pfVar12 + 8;
        } while (uVar25 != 0);
        if (uVar15 + 1 == uVar18) goto LAB_003acb0c;
      }
      iVar19 = iVar14 - (int)uVar18;
      do {
        iVar19 = iVar19 + -1;
        *pfVar11 = *pfVar11 + *pfVar17 * *param_60;
        pfVar11 = pfVar11 + 1;
        pfVar17 = pfVar17 + 1;
        param_60 = param_60 + 1;
      } while (iVar19 != 0);
    }
  }
LAB_003acb0c:
  if (0.0 < fVar33) {
    thunk_FUN_003caa14(fVar33,param_74,iVar14);
  }
  FUN_003af1a0(param_4,param_8,param_34,param_40,param_69,param_64,param_77,param_16,param_17,lVar13
               ,param_70,param_65,param_78,param_22,local_208,param_71,param_66,in_stack_000001f0,
               param_32,param_33,local_1c8,param_74,param_39,param_44,param_48,param_54,param_56,
               param_57,param_58,param_55,6,param_63,bVar5 & 1,bVar6 & 1,bVar7 & 1,in_stack_00000208
               ,in_stack_00000218,param_67,param_68,param_75);
  fVar33 = (float)param_53[2];
  FUN_002f98a8(param_74,iVar14,*param_53,param_62);
  if (0 < iVar14) {
    if (iVar14 - 1U < 7) {
      uVar18 = 0;
      pfVar12 = param_62;
    }
    else {
      uVar15 = (ulong)(iVar14 - 1U) + 1;
      uVar18 = uVar15 & 0x1fffffff8;
      pfVar8 = param_63 + 4;
      pfVar12 = param_62 + uVar18;
      param_63 = param_63 + uVar18;
      pfVar20 = param_62 + 4;
      uVar25 = uVar18;
      do {
        pfVar11 = pfVar8 + -2;
        uVar27 = *(undefined8 *)(pfVar8 + -4);
        uVar29 = *(undefined8 *)(pfVar8 + 2);
        uVar28 = *(undefined8 *)pfVar8;
        pfVar8 = pfVar8 + 8;
        uVar25 = uVar25 - 8;
        *(ulong *)(pfVar20 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar11 * (float)*(undefined8 *)(pfVar20 + -2));
        *(ulong *)(pfVar20 + -4) =
             CONCAT44((float)((ulong)uVar27 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20),
                      (float)uVar27 * (float)*(undefined8 *)(pfVar20 + -4));
        *(ulong *)(pfVar20 + 2) =
             CONCAT44((float)((ulong)uVar29 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20),
                      (float)uVar29 * (float)*(undefined8 *)(pfVar20 + 2));
        *(ulong *)pfVar20 =
             CONCAT44((float)((ulong)uVar28 >> 0x20) *
                      (float)((ulong)*(undefined8 *)pfVar20 >> 0x20),
                      (float)uVar28 * (float)*(undefined8 *)pfVar20);
        pfVar20 = pfVar20 + 8;
      } while (uVar25 != 0);
      if (uVar15 == uVar18) goto LAB_003accf0;
    }
    iVar19 = iVar14 - (int)uVar18;
    do {
      iVar19 = iVar19 + -1;
      *pfVar12 = *param_63 * *pfVar12;
      pfVar12 = pfVar12 + 1;
      param_63 = param_63 + 1;
    } while (iVar19 != 0);
  }
LAB_003accf0:
  if (param_49 == 0) {
    if (uVar1 != 0) {
      memmove(param_73,param_62,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2);
    }
    goto LAB_003acf80;
  }
  if (param_52 == (void *)0x0) {
    if (0 < (int)uVar1) {
      memset(param_73,0,uVar9 << 2);
    }
LAB_003acd90:
    uVar15 = thunk_FUN_003cb080(param_62,iVar14);
    if ((uVar15 & 1) == 0) {
      if (0 < (int)param_54) goto LAB_003acde0;
LAB_003acdc8:
      if (param_50 == 0) goto LAB_003ad058;
LAB_003ace88:
      local_b8 = (float *)0x0;
      local_c0 = (float *)0x0;
      local_b0 = (float *)0x0;
      if (param_54 == 0) {
        pfVar8 = (float *)0x0;
      }
      else {
        if ((int)param_54 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_c0);
        }
        __n = (long)(int)param_54 * 4;
        pfVar8 = (float *)FUN_004855e0(__n);
        pfVar20 = pfVar8 + (int)param_54;
        local_c0 = pfVar8;
        local_b0 = pfVar20;
        memset(pfVar8,0,__n);
        *pfVar8 = *param_64 * param_51;
        local_b8 = pfVar20;
        if (param_54 != 1) {
          pfVar8[1] = param_64[1] * param_51;
          if (param_54 != 2) {
            uVar15 = 2;
            do {
              uVar25 = uVar15 + 1;
              local_c0[uVar15] = param_64[uVar15] * param_51;
              uVar15 = uVar25;
            } while (uVar16 != uVar25);
          }
          pfVar8 = local_c0;
        }
      }
      thunk_FUN_003cac7c(param_49,param_50,uVar21,uVar26,param_72,pfVar8,uVar16,param_73);
      if (local_c0 != (float *)0x0) {
        local_b8 = local_c0;
        free(local_c0);
      }
    }
  }
  else if ((int)param_54 < 1) {
    uVar15 = thunk_FUN_003cb080(param_62,iVar14);
    if ((uVar15 & 1) == 0) goto LAB_003acdc8;
  }
  else {
    if (param_58 != 0) {
      uVar25 = -(ulong)(param_58 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
      uVar15 = uVar16;
      pvVar24 = param_73;
      do {
        memmove(pvVar24,param_52,uVar25);
        uVar15 = uVar15 - 1;
        pvVar24 = (void *)((long)pvVar24 + uVar25);
      } while (uVar15 != 0);
      goto LAB_003acd90;
    }
    uVar15 = thunk_FUN_003cb080(param_62,iVar14);
    if ((uVar15 & 1) != 0) goto joined_r0x003ad0a0;
LAB_003acde0:
    if ((in_stack_00000210 & 1) == 0) {
      iVar14 = 0;
      uVar15 = uVar16;
      pfVar8 = param_64;
      do {
        thunk_FUN_003cb214(param_62 + iVar14,uVar26,param_72 + iVar14,&local_c0,auStack_a4,pfVar8);
        uVar15 = uVar15 - 1;
        pfVar8 = pfVar8 + 1;
        iVar14 = iVar14 + param_55;
      } while (uVar15 != 0);
    }
    else {
      lVar10 = param_72;
      pfVar8 = param_64;
      lVar13 = param_77;
      uVar15 = uVar16;
      do {
        thunk_FUN_003cb424(param_62,uVar26,lVar10,pfVar8,lVar13);
        uVar15 = uVar15 - 1;
        lVar13 = lVar13 + 4;
        pfVar8 = pfVar8 + 1;
        lVar10 = lVar10 + (int)param_55;
        param_62 = (float *)((long)param_62 +
                            (-(ulong)(param_55 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2));
      } while (uVar15 != 0);
    }
    if (param_50 != 0) goto LAB_003ace88;
    if (param_54 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar16 & 0xfffffff8;
      pfVar8 = param_64 + 4;
      uVar15 = uVar25;
      do {
        uVar15 = uVar15 - 8;
        *(ulong *)(pfVar8 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) * param_51,
                      (float)*(undefined8 *)(pfVar8 + -2) * param_51);
        *(ulong *)(pfVar8 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) * param_51,
                      (float)*(undefined8 *)(pfVar8 + -4) * param_51);
        *(ulong *)(pfVar8 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) * param_51,
                      (float)*(undefined8 *)(pfVar8 + 2) * param_51);
        *(ulong *)pfVar8 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * param_51,
                      (float)*(undefined8 *)pfVar8 * param_51);
        pfVar8 = pfVar8 + 8;
      } while (uVar15 != 0);
      if (uVar25 == uVar16) goto LAB_003ad058;
    }
    lVar13 = uVar16 - uVar25;
    pfVar8 = param_64 + uVar25;
    do {
      lVar13 = lVar13 + -1;
      *pfVar8 = *pfVar8 * param_51;
      pfVar8 = pfVar8 + 1;
    } while (lVar13 != 0);
LAB_003ad058:
    FUN_003c3d9c(param_49,uVar21,uVar26,param_72,param_64,uVar16,param_73,0,param_77,param_75,
                 local_2d8,in_stack_00000208,in_stack_00000218);
  }
joined_r0x003ad0a0:
  if (0.0 < fVar33) {
    thunk_FUN_003caa14(fVar33,param_73,uVar9);
  }
LAB_003acf80:
  if ((0 < (int)param_54) && (param_58 != 0)) {
    uVar21 = -(ulong)(param_58 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_58 << 2;
    uVar15 = (ulong)param_54;
    do {
      memmove(param_76,param_73,uVar21);
      param_76 = (void *)((long)param_76 +
                         (-(ulong)(param_59 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_59 << 2));
      uVar15 = uVar15 - 1;
      param_73 = (void *)((long)param_73 + uVar21);
    } while (uVar15 != 0);
  }
  return;
}

