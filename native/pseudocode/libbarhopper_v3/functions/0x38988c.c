// rea decompile_all
// name: FUN_0038988c
// address: 0x38988c
// body: available
// range: 0x38988c-0x389c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x389c08 to 0x2f98a8 FUN_002f98a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038988c(int *param_1,int *param_2,undefined8 param_3,int *param_4,undefined8 param_5,
                 int *param_6,long param_7,undefined8 param_8,long param_9,undefined4 *param_10,
                 undefined4 *param_11,undefined8 param_12,long param_13)

{
  undefined8 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  size_t __n;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined4 *puVar20;
  int iVar21;
  ulong uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  iVar4 = *param_1;
  puVar16 = *(uint **)(param_2 + 2);
  puVar2 = puVar16 + 1;
  if (*param_2 < 6) {
    puVar2 = (uint *)(param_2 + 3);
    puVar16 = (uint *)(param_2 + 2);
  }
  uVar5 = *puVar16;
  uVar6 = *puVar2;
  puVar2 = *(uint **)(param_4 + 2);
  if (*param_4 < 6) {
    puVar2 = (uint *)(param_4 + 2);
  }
  uVar10 = *puVar2;
  uVar17 = (ulong)uVar10;
  piVar3 = (int *)(*(long *)(param_6 + 2) + 4);
  if (*param_6 < 6) {
    piVar3 = param_6 + 3;
  }
  iVar7 = *piVar3;
  uVar8 = uVar10 * uVar5;
  __n = (-(ulong)(uVar8 * iVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar8 * iVar7) << 2) - 4;
  if (__n != 0) {
    memmove(param_11,param_11 + 1,__n);
  }
  if ((int)uVar8 < 1) {
    thunk_FUN_003c3f70(param_5,uVar17,uVar6,param_3,uVar5,param_10);
  }
  else {
    uVar22 = (ulong)uVar8;
    memset(param_10,0,uVar22 * 4);
    thunk_FUN_003c3f70(param_5,uVar17,uVar6,param_3,uVar5,param_10);
    if (uVar8 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      if ((iVar7 == 1) && (uVar22 - 1 >> 0x1f == 0)) {
        if ((param_10 < param_11 + uVar22) && (param_11 < param_10 + uVar22)) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar22 & 0xfffffff8;
          puVar13 = (undefined8 *)(param_10 + 4);
          iVar15 = 0;
          uVar18 = uVar11;
          do {
            puVar9 = puVar13 + -1;
            uVar24 = puVar13[-2];
            uVar26 = puVar13[1];
            uVar25 = *puVar13;
            puVar1 = (undefined8 *)(param_11 + iVar15);
            puVar13 = puVar13 + 4;
            uVar18 = uVar18 - 8;
            iVar15 = iVar15 + 8;
            puVar1[1] = *puVar9;
            *puVar1 = uVar24;
            puVar1[3] = uVar26;
            puVar1[2] = uVar25;
          } while (uVar18 != 0);
          if (uVar11 == uVar22) goto LAB_00389a64;
        }
      }
    }
    iVar15 = iVar7 * ((int)uVar11 + 1) + -1;
    lVar12 = uVar22 - uVar11;
    puVar14 = param_10 + uVar11;
    do {
      lVar12 = lVar12 + -1;
      param_11[iVar15] = *puVar14;
      iVar15 = iVar15 + iVar7;
      puVar14 = puVar14 + 1;
    } while (lVar12 != 0);
  }
LAB_00389a64:
  iVar15 = param_1[1];
  uVar6 = 0;
  if (iVar4 != 0) {
    uVar6 = (int)uVar10 / iVar4;
  }
  if ((0 < (int)uVar5) && (0 < (int)uVar10)) {
    iVar21 = 0;
    uVar22 = 0;
    puVar14 = param_10;
    do {
      lVar12 = 0;
      uVar11 = uVar17;
      puVar20 = puVar14;
      do {
        uVar23 = thunk_FUN_003cb794(param_7 + lVar12,(long)param_11 + lVar12 + (long)iVar21 * 4,
                                    iVar7);
        *puVar20 = uVar23;
        uVar11 = uVar11 - 1;
        lVar12 = lVar12 + (long)iVar7 * 4;
        puVar20 = puVar20 + 1;
      } while (uVar11 != 0);
      uVar22 = uVar22 + 1;
      puVar14 = puVar14 + uVar17;
      iVar21 = iVar21 + iVar7 * uVar10;
    } while (uVar22 != uVar5);
  }
  thunk_FUN_003cb834(param_10,param_13,uVar6 * uVar5,iVar4);
  if (((param_9 != 0) && (0 < (int)uVar5)) && (0 < (int)uVar6)) {
    uVar10 = 0;
    uVar17 = (ulong)uVar6 & 0xfffffff8;
    lVar12 = param_13;
    do {
      if (7 < uVar6) {
        lVar19 = 0;
        uVar22 = uVar17;
        do {
          puVar13 = (undefined8 *)(param_9 + lVar19);
          puVar1 = (undefined8 *)(lVar12 + lVar19);
          uVar24 = *puVar13;
          uVar26 = puVar13[3];
          uVar25 = puVar13[2];
          uVar22 = uVar22 - 8;
          lVar19 = lVar19 + 0x20;
          puVar1[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) +
                               (float)((ulong)puVar1[1] >> 0x20),
                               (float)puVar13[1] + (float)puVar1[1]);
          *puVar1 = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)*puVar1 >> 0x20),
                             (float)uVar24 + (float)*puVar1);
          puVar1[3] = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)puVar1[3] >> 0x20),
                               (float)uVar26 + (float)puVar1[3]);
          puVar1[2] = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)puVar1[2] >> 0x20),
                               (float)uVar25 + (float)puVar1[2]);
          uVar11 = uVar17;
          if (uVar22 == 0) goto joined_r0x00389bb4;
        } while( true );
      }
      uVar11 = 0;
      do {
        lVar19 = uVar11 * 4;
        *(float *)(lVar12 + lVar19) = *(float *)(param_9 + lVar19) + *(float *)(lVar12 + lVar19);
        uVar11 = uVar11 + 1;
joined_r0x00389bb4:
      } while (uVar11 != uVar6);
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + (long)(int)uVar6 * 4;
    } while (uVar10 != uVar5);
  }
  FUN_002f98a8(param_13,uVar6 * uVar5,iVar15,param_13);
  return;
}

