// rea decompile_all
// name: FUN_00389c0c
// address: 0x389c0c
// body: available
// range: 0x389c0c-0x38a0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00389c0c(float param_1,int *param_2,int *param_3,long param_4,int *param_5,
                 undefined8 param_6,int *param_7,long param_8,undefined8 param_9,long param_10,
                 undefined4 *param_11,long param_12,long param_13,undefined4 *param_14,
                 undefined8 param_15,long param_16,long param_17,undefined8 param_18,
                 undefined8 param_19)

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
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  float *pfVar15;
  uint *puVar16;
  ulong uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  undefined4 *puVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  iVar4 = *param_2;
  puVar16 = *(uint **)(param_3 + 2);
  puVar2 = puVar16 + 1;
  if (*param_3 < 6) {
    puVar2 = (uint *)(param_3 + 3);
    puVar16 = (uint *)(param_3 + 2);
  }
  uVar5 = *puVar16;
  uVar23 = (ulong)uVar5;
  uVar6 = *puVar2;
  puVar2 = *(uint **)(param_5 + 2);
  if (*param_5 < 6) {
    puVar2 = (uint *)(param_5 + 2);
  }
  uVar11 = *puVar2;
  uVar17 = (ulong)uVar11;
  piVar3 = (int *)(*(long *)(param_7 + 2) + 4);
  if (*param_7 < 6) {
    piVar3 = param_7 + 3;
  }
  iVar7 = *piVar3;
  uVar8 = uVar11 * uVar5;
  __n = (-(ulong)(uVar8 * iVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar8 * iVar7) << 2) - 4;
  if (__n != 0) {
    memmove(param_14,param_14 + 1,__n);
  }
  if (0 < (int)uVar8) {
    memset(param_11,0,(ulong)uVar8 << 2);
  }
  uVar10 = thunk_FUN_003cb080(param_4,uVar6 * uVar5);
  if ((uVar10 & 1) == 0) {
    if (0 < (int)uVar5) {
      if ((char)param_2[2] == '\0') {
        iVar21 = 0;
        lVar13 = param_12;
        uVar10 = uVar23;
        do {
          thunk_FUN_003cb214(param_4 + (long)iVar21 * 4,uVar6,param_13 + iVar21,auStack_64,
                             auStack_68,lVar13);
          uVar10 = uVar10 - 1;
          lVar13 = lVar13 + 4;
          iVar21 = iVar21 + uVar6;
        } while (uVar10 != 0);
      }
      else {
        lVar13 = param_17;
        uVar10 = uVar23;
        lVar20 = param_12;
        lVar24 = param_13;
        do {
          thunk_FUN_003cb424(param_4,uVar6,lVar24,lVar20,lVar13);
          uVar10 = uVar10 - 1;
          lVar13 = lVar13 + 4;
          lVar20 = lVar20 + 4;
          lVar24 = lVar24 + (int)uVar6;
          param_4 = param_4 + (long)(int)uVar6 * 4;
        } while (uVar10 != 0);
      }
      if (0 < (int)uVar5) {
        if (uVar5 < 8) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar23 & 0xfffffff8;
          puVar14 = (undefined8 *)(param_12 + 0x10);
          uVar10 = uVar12;
          do {
            uVar10 = uVar10 - 8;
            puVar14[-1] = CONCAT44((float)((ulong)puVar14[-1] >> 0x20) * param_1,
                                   (float)puVar14[-1] * param_1);
            puVar14[-2] = CONCAT44((float)((ulong)puVar14[-2] >> 0x20) * param_1,
                                   (float)puVar14[-2] * param_1);
            puVar14[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) * param_1,
                                  (float)puVar14[1] * param_1);
            *puVar14 = CONCAT44((float)((ulong)*puVar14 >> 0x20) * param_1,(float)*puVar14 * param_1
                               );
            puVar14 = puVar14 + 4;
          } while (uVar10 != 0);
          if (uVar12 == uVar23) goto LAB_00389e2c;
        }
        lVar13 = uVar23 - uVar12;
        pfVar15 = (float *)(param_12 + uVar12 * 4);
        do {
          lVar13 = lVar13 + -1;
          *pfVar15 = *pfVar15 * param_1;
          pfVar15 = pfVar15 + 1;
        } while (lVar13 != 0);
      }
    }
LAB_00389e2c:
    FUN_003c3d9c(param_6,uVar17,uVar6,param_13,param_12,uVar23,param_11,0,param_17,param_11,param_18
                 ,param_19,0);
  }
  if ((int)uVar8 < 1) goto LAB_00389ea8;
  uVar10 = (ulong)uVar8;
  if (uVar8 < 8) {
LAB_00389e7c:
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    if ((iVar7 == 1) && (uVar10 - 1 >> 0x1f == 0)) {
      if ((param_11 < param_14 + uVar10) && (param_14 < param_11 + uVar10)) goto LAB_00389e7c;
      uVar12 = uVar10 & 0xfffffff8;
      puVar14 = (undefined8 *)(param_11 + 4);
      iVar21 = 0;
      uVar19 = uVar12;
      do {
        puVar9 = puVar14 + -1;
        uVar27 = puVar14[-2];
        uVar29 = puVar14[1];
        uVar28 = *puVar14;
        puVar1 = (undefined8 *)(param_14 + iVar21);
        puVar14 = puVar14 + 4;
        uVar19 = uVar19 - 8;
        iVar21 = iVar21 + 8;
        puVar1[1] = *puVar9;
        *puVar1 = uVar27;
        puVar1[3] = uVar29;
        puVar1[2] = uVar28;
      } while (uVar19 != 0);
      if (uVar12 == uVar10) goto LAB_00389ea8;
    }
  }
  iVar21 = iVar7 * ((int)uVar12 + 1) + -1;
  lVar13 = uVar10 - uVar12;
  puVar18 = param_11 + uVar12;
  do {
    lVar13 = lVar13 + -1;
    param_14[iVar21] = *puVar18;
    iVar21 = iVar21 + iVar7;
    puVar18 = puVar18 + 1;
  } while (lVar13 != 0);
LAB_00389ea8:
  iVar21 = param_2[1];
  uVar6 = 0;
  if (iVar4 != 0) {
    uVar6 = (int)uVar11 / iVar4;
  }
  if ((0 < (int)uVar5) && (0 < (int)uVar11)) {
    iVar25 = 0;
    uVar10 = 0;
    puVar18 = param_11;
    do {
      lVar13 = 0;
      puVar22 = puVar18;
      uVar12 = uVar17;
      do {
        uVar26 = thunk_FUN_003cb794(param_8 + lVar13,(long)param_14 + lVar13 + (long)iVar25 * 4,
                                    iVar7);
        *puVar22 = uVar26;
        uVar12 = uVar12 - 1;
        lVar13 = lVar13 + (long)iVar7 * 4;
        puVar22 = puVar22 + 1;
      } while (uVar12 != 0);
      uVar10 = uVar10 + 1;
      puVar18 = puVar18 + uVar17;
      iVar25 = iVar25 + iVar7 * uVar11;
    } while (uVar10 != uVar23);
  }
  thunk_FUN_003cb834(param_11,param_16,uVar6 * uVar5,iVar4);
  if (((param_10 != 0) && (0 < (int)uVar5)) && (0 < (int)uVar6)) {
    uVar11 = 0;
    uVar23 = (ulong)uVar6 & 0xfffffff8;
    lVar13 = param_16;
    do {
      if (7 < uVar6) {
        lVar20 = 0;
        uVar17 = uVar23;
        do {
          puVar14 = (undefined8 *)(param_10 + lVar20);
          puVar1 = (undefined8 *)(lVar13 + lVar20);
          uVar27 = *puVar14;
          uVar29 = puVar14[3];
          uVar28 = puVar14[2];
          uVar17 = uVar17 - 8;
          lVar20 = lVar20 + 0x20;
          puVar1[1] = CONCAT44((float)((ulong)puVar14[1] >> 0x20) +
                               (float)((ulong)puVar1[1] >> 0x20),
                               (float)puVar14[1] + (float)puVar1[1]);
          *puVar1 = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)*puVar1 >> 0x20),
                             (float)uVar27 + (float)*puVar1);
          puVar1[3] = CONCAT44((float)((ulong)uVar29 >> 0x20) + (float)((ulong)puVar1[3] >> 0x20),
                               (float)uVar29 + (float)puVar1[3]);
          puVar1[2] = CONCAT44((float)((ulong)uVar28 >> 0x20) + (float)((ulong)puVar1[2] >> 0x20),
                               (float)uVar28 + (float)puVar1[2]);
          uVar10 = uVar23;
          if (uVar17 == 0) goto joined_r0x00389ff0;
        } while( true );
      }
      uVar10 = 0;
      do {
        lVar20 = uVar10 * 4;
        *(float *)(lVar13 + lVar20) = *(float *)(param_10 + lVar20) + *(float *)(lVar13 + lVar20);
        uVar10 = uVar10 + 1;
joined_r0x00389ff0:
      } while (uVar10 != uVar6);
      uVar11 = uVar11 + 1;
      lVar13 = lVar13 + (long)(int)uVar6 * 4;
    } while (uVar11 != uVar5);
  }
  FUN_002f98a8(param_16,uVar6 * uVar5,iVar21,param_16);
  return;
}

