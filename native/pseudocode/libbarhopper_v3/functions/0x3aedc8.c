// rea decompile_all
// name: FUN_003aedc8
// address: 0x3aedc8
// body: available
// range: 0x3aedc8-0x3af19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3af19c to 0x2f98a8 FUN_002f98a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aedc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,float *param_7,float *param_8,float *param_9,
                 float *param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,uint param_15,undefined4 param_16,float *param_17,byte param_18
                 ,byte param_19)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar16 = (ulong)param_15;
  if (param_9 == (float *)0x0) {
    if ((0 < (int)param_11) && (param_15 != 0)) {
      uVar12 = -(ulong)(param_15 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
      uVar17 = (ulong)param_11;
      pfVar13 = param_17;
      do {
        memmove(pfVar13,param_10,uVar12);
        uVar17 = uVar17 - 1;
        pfVar13 = (float *)((long)pfVar13 + uVar12);
      } while (uVar17 != 0);
    }
  }
  else if (0 < (int)(param_15 * param_11)) {
    memset(param_17,0,(ulong)(param_15 * param_11) << 2);
  }
  if ((param_18 & 1) == 0) {
    thunk_FUN_003c3f70(param_2,uVar16,param_12,param_1,param_11,param_17);
  }
  if ((param_19 & 1) == 0) {
    thunk_FUN_003c3f70(param_4,uVar16,param_13,param_3,param_11,param_17);
  }
  thunk_FUN_003c3f70(param_6,uVar16,param_14,param_5,param_11,param_17);
  if ((param_8 != (float *)0x0) && (0 < (int)param_11)) {
    if (0 < (int)param_15) {
      uVar17 = (ulong)(param_15 - 1) + 1;
      uVar12 = uVar17 & 0x1fffffff8;
      uVar10 = 0;
      pfVar13 = param_17;
      do {
        if (param_15 - 1 < 7) {
          uVar4 = 0;
          pfVar5 = param_7;
          pfVar7 = param_8;
          pfVar15 = pfVar13;
LAB_003aefb0:
          iVar8 = param_15 - uVar4;
          do {
            iVar8 = iVar8 + -1;
            *pfVar15 = *pfVar15 + *pfVar7 * *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar7 = pfVar7 + 1;
            pfVar15 = pfVar15 + 1;
          } while (iVar8 != 0);
        }
        else {
          lVar9 = 0;
          pfVar15 = pfVar13 + uVar12;
          pfVar5 = param_7 + uVar12;
          uVar6 = uVar12;
          do {
            puVar2 = (undefined8 *)((long)param_8 + lVar9 + 0x10);
            puVar3 = (undefined8 *)((long)param_7 + lVar9);
            uVar18 = puVar2[-2];
            uVar21 = puVar2[1];
            uVar20 = *puVar2;
            uVar19 = *puVar3;
            uVar23 = puVar3[3];
            uVar22 = puVar3[2];
            puVar1 = (undefined8 *)((long)pfVar13 + lVar9);
            uVar6 = uVar6 - 8;
            lVar9 = lVar9 + 0x20;
            puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                                 (float)((ulong)puVar2[-1] >> 0x20) *
                                 (float)((ulong)puVar3[1] >> 0x20),
                                 (float)puVar1[1] + (float)puVar2[-1] * (float)puVar3[1]);
            *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) +
                               (float)((ulong)uVar18 >> 0x20) * (float)((ulong)uVar19 >> 0x20),
                               (float)*puVar1 + (float)uVar18 * (float)uVar19);
            puVar1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) +
                                 (float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar23 >> 0x20),
                                 (float)puVar1[3] + (float)uVar21 * (float)uVar23);
            puVar1[2] = CONCAT44((float)((ulong)puVar1[2] >> 0x20) +
                                 (float)((ulong)uVar20 >> 0x20) * (float)((ulong)uVar22 >> 0x20),
                                 (float)puVar1[2] + (float)uVar20 * (float)uVar22);
          } while (uVar6 != 0);
          uVar4 = (uint)uVar17 & 0xfffffff8;
          pfVar7 = param_8 + uVar12;
          if (uVar17 != uVar12) goto LAB_003aefb0;
        }
        uVar10 = uVar10 + 1;
        pfVar13 = pfVar13 + (int)param_15;
        param_7 = param_7 + (int)param_15;
      } while (uVar10 != param_11);
    }
  }
  if ((param_9 != (float *)0x0) &&
     (thunk_FUN_003cbbb8(param_17,param_17,uVar16,param_11), 0 < (int)param_11)) {
    if (0 < (int)param_15) {
      uVar17 = (ulong)(param_15 - 1) + 1;
      lVar9 = (long)(int)param_15;
      uVar12 = uVar17 & 0x1fffffff8;
      uVar10 = 0;
      pfVar13 = param_17;
      do {
        if (param_15 - 1 < 7) {
          uVar4 = 0;
          pfVar15 = pfVar13;
          pfVar5 = param_9;
LAB_003af090:
          iVar8 = param_15 - uVar4;
          do {
            iVar8 = iVar8 + -1;
            *pfVar15 = *pfVar5 * *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar5 = pfVar5 + 1;
          } while (iVar8 != 0);
        }
        else {
          lVar11 = 0;
          pfVar15 = pfVar13 + uVar12;
          uVar6 = uVar12;
          do {
            puVar2 = (undefined8 *)((long)param_9 + lVar11);
            puVar3 = (undefined8 *)((long)pfVar13 + lVar11);
            uVar18 = *puVar2;
            uVar20 = puVar2[3];
            uVar19 = puVar2[2];
            uVar6 = uVar6 - 8;
            lVar11 = lVar11 + 0x20;
            puVar3[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) *
                                 (float)((ulong)puVar3[1] >> 0x20),
                                 (float)puVar2[1] * (float)puVar3[1]);
            *puVar3 = CONCAT44((float)((ulong)uVar18 >> 0x20) * (float)((ulong)*puVar3 >> 0x20),
                               (float)uVar18 * (float)*puVar3);
            puVar3[3] = CONCAT44((float)((ulong)uVar20 >> 0x20) * (float)((ulong)puVar3[3] >> 0x20),
                                 (float)uVar20 * (float)puVar3[3]);
            puVar3[2] = CONCAT44((float)((ulong)uVar19 >> 0x20) * (float)((ulong)puVar3[2] >> 0x20),
                                 (float)uVar19 * (float)puVar3[2]);
          } while (uVar6 != 0);
          uVar4 = (uint)uVar17 & 0xfffffff8;
          pfVar5 = param_9 + uVar12;
          if (uVar17 != uVar12) goto LAB_003af090;
        }
        uVar10 = uVar10 + 1;
        pfVar13 = pfVar13 + lVar9;
      } while (uVar10 != param_11);
      lVar11 = 0;
      pfVar13 = param_17;
      do {
        if (param_15 < 8) {
          uVar12 = 0;
        }
        else {
          if ((param_10 + uVar16 <= param_17 + lVar11 * lVar9) ||
             (param_17 + lVar11 * lVar9 + uVar16 <= param_10)) {
            lVar14 = 0;
            uVar17 = uVar16 & 0xfffffff8;
            do {
              puVar2 = (undefined8 *)((long)param_10 + lVar14);
              puVar3 = (undefined8 *)((long)pfVar13 + lVar14);
              uVar18 = *puVar2;
              uVar20 = puVar2[3];
              uVar19 = puVar2[2];
              uVar17 = uVar17 - 8;
              lVar14 = lVar14 + 0x20;
              puVar3[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) +
                                   (float)((ulong)puVar3[1] >> 0x20),
                                   (float)puVar2[1] + (float)puVar3[1]);
              *puVar3 = CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)*puVar3 >> 0x20),
                                 (float)uVar18 + (float)*puVar3);
              puVar3[3] = CONCAT44((float)((ulong)uVar20 >> 0x20) +
                                   (float)((ulong)puVar3[3] >> 0x20),
                                   (float)uVar20 + (float)puVar3[3]);
              puVar3[2] = CONCAT44((float)((ulong)uVar19 >> 0x20) +
                                   (float)((ulong)puVar3[2] >> 0x20),
                                   (float)uVar19 + (float)puVar3[2]);
              uVar12 = uVar16 & 0xfffffff8;
              if (uVar17 == 0) goto joined_r0x003af148;
            } while( true );
          }
          uVar12 = 0;
        }
        do {
          pfVar13[uVar12] = param_10[uVar12] + pfVar13[uVar12];
          uVar12 = uVar12 + 1;
joined_r0x003af148:
        } while (uVar12 != uVar16);
        lVar11 = lVar11 + 1;
        pfVar13 = pfVar13 + lVar9;
      } while ((uint)lVar11 != param_11);
    }
  }
  FUN_002f98a8(param_17,param_15 * param_11,param_16,param_17);
  return;
}

