// rea decompile_all
// name: FUN_002fa240
// address: 0x2fa240
// body: available
// range: 0x2fa240-0x2fa6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002fa240(undefined8 param_1,undefined8 param_2,undefined4 *param_3,long param_4,long param_5,
            long param_6,long param_7,long param_8,long param_9,long param_10,long param_11,
            long param_12,long param_13)

{
  uint *puVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  float *pfVar18;
  undefined8 *puVar19;
  ulong uVar20;
  void *__src;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  void *pvVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 local_98;
  long local_80;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  puVar14 = *(uint **)(param_5 + 0x10);
  uVar3 = *puVar14;
  uVar12 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    iVar27 = 1;
  }
  else {
    if (uVar3 < 8) {
      uVar16 = 0;
      iVar27 = 1;
    }
    else {
      uVar16 = uVar12 & 0xfffffff8;
      puVar17 = puVar14 + 5;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar34 = 1;
      uVar15 = uVar16;
      do {
        puVar1 = puVar17 + -4;
        puVar6 = puVar17 + -2;
        puVar7 = puVar17 + 2;
        uVar9 = *(undefined8 *)puVar17;
        uVar15 = uVar15 - 8;
        puVar17 = puVar17 + 8;
        iVar27 = (int)*(undefined8 *)puVar1 * iVar27;
        iVar28 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar28;
        iVar29 = (int)*(undefined8 *)puVar6 * iVar29;
        iVar30 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar30;
        iVar31 = (int)uVar9 * iVar31;
        iVar32 = (int)((ulong)uVar9 >> 0x20) * iVar32;
        iVar33 = (int)*(undefined8 *)puVar7 * iVar33;
        iVar34 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar34;
      } while (uVar15 != 0);
      iVar27 = iVar31 * iVar27 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
      if (uVar16 == uVar12) goto LAB_002fa304;
    }
    puVar14 = puVar14 + uVar16;
    lVar13 = uVar12 - uVar16;
    do {
      puVar14 = puVar14 + 1;
      lVar13 = lVar13 + -1;
      iVar27 = *puVar14 * iVar27;
    } while (lVar13 != 0);
  }
LAB_002fa304:
  iVar28 = *(int *)(*(long *)(param_6 + 0x10) + 4);
  iVar29 = *(int *)(*(long *)(param_6 + 0x10) + 8);
  uVar3 = 0;
  if (iVar29 != 0) {
    uVar3 = iVar27 / iVar29;
  }
  if (param_7 == 0) {
    if (param_13 == 0) {
      pvVar25 = (void *)0x0;
    }
    else {
      pvVar25 = *(void **)(param_13 + 8);
    }
    if (0 < (int)(iVar28 * uVar3)) {
      memset(pvVar25,0,(ulong)(iVar28 * uVar3) << 2);
      goto LAB_002fa3c4;
    }
LAB_002fa3d8:
    bVar8 = false;
    uVar12 = thunk_FUN_003cb080(*(undefined8 *)(param_5 + 8),iVar27);
  }
  else {
    if (param_13 == 0) {
      pvVar25 = (void *)0x0;
    }
    else {
      pvVar25 = *(void **)(param_13 + 8);
    }
    if (((int)uVar3 < 1) || (iVar28 == 0)) goto LAB_002fa3d8;
    __src = *(void **)(param_7 + 8);
    uVar12 = (ulong)uVar3;
    do {
      memmove(pvVar25,__src,(long)iVar28 * 4);
      uVar12 = uVar12 - 1;
      pvVar25 = (void *)((long)pvVar25 + (long)iVar28 * 4);
    } while (uVar12 != 0);
LAB_002fa3c4:
    if (param_5 != 0) goto LAB_002fa3d8;
    bVar8 = true;
    uVar12 = thunk_FUN_003cb080(0,iVar27);
  }
  if ((uVar12 & 1) != 0) {
    if (param_13 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined8 *)(param_13 + 8);
    }
    uVar4 = *param_3;
    goto LAB_002fa648;
  }
  if (param_9 == 0) {
    uVar12 = 0;
    cVar11 = *(char *)((long)param_3 + 9);
    if (cVar11 == '\0') goto LAB_002fa450;
LAB_002fa42c:
    if (param_12 == 0) {
      local_80 = 0;
    }
    else {
      local_80 = *(long *)(param_12 + 8);
    }
    uVar9 = 0;
    if (param_11 != 0) {
      uVar9 = *(undefined8 *)(param_11 + 8);
    }
  }
  else {
    uVar12 = *(ulong *)(param_9 + 8);
    cVar11 = *(char *)((long)param_3 + 9);
    if (cVar11 != '\0') goto LAB_002fa42c;
LAB_002fa450:
    local_80 = 0;
    uVar9 = 0;
  }
  if (param_8 == 0) {
    lVar13 = 0;
    if (param_6 == 0) goto LAB_002fa4a0;
LAB_002fa478:
    local_98 = *(undefined8 *)(param_6 + 8);
    if (bVar8) goto LAB_002fa488;
LAB_002fa4b0:
    lVar23 = *(long *)(param_5 + 8);
  }
  else {
    lVar13 = *(long *)(param_8 + 8);
    if (param_6 != 0) goto LAB_002fa478;
LAB_002fa4a0:
    local_98 = 0;
    if (!bVar8) goto LAB_002fa4b0;
LAB_002fa488:
    lVar23 = 0;
  }
  if (0 < (int)uVar3) {
    if (cVar11 == '\0') {
      iVar27 = 0;
      uVar16 = (ulong)uVar3;
      uVar15 = uVar12;
      do {
        thunk_FUN_003cb214(lVar23 + (long)iVar27 * 4,iVar29,lVar13 + iVar27,auStack_64,auStack_68,
                           uVar15);
        uVar16 = uVar16 - 1;
        uVar15 = uVar15 + 4;
        iVar27 = iVar27 + iVar29;
      } while (uVar16 != 0);
    }
    else {
      uVar16 = (ulong)uVar3;
      uVar15 = uVar12;
      lVar24 = lVar13;
      lVar26 = local_80;
      do {
        thunk_FUN_003cb424(lVar23,iVar29,lVar24,uVar15,lVar26);
        uVar16 = uVar16 - 1;
        lVar26 = lVar26 + 4;
        uVar15 = uVar15 + 4;
        lVar24 = lVar24 + iVar29;
        lVar23 = lVar23 + (long)iVar29 * 4;
      } while (uVar16 != 0);
    }
    if (0 < (int)uVar3) {
      pfVar2 = (float *)(param_6 + 0x18);
      uVar15 = (ulong)uVar3;
      if ((uVar3 < 8) || ((uVar12 < param_6 + 0x19U && (pfVar2 < (float *)(uVar12 + uVar15 * 4)))))
      {
        uVar16 = 0;
      }
      else {
        fVar5 = *pfVar2;
        uVar16 = uVar15 & 0xfffffff8;
        puVar19 = (undefined8 *)(uVar12 + 0x10);
        uVar20 = uVar16;
        do {
          uVar20 = uVar20 - 8;
          puVar19[-1] = CONCAT44(fVar5 * (float)((ulong)puVar19[-1] >> 0x20),
                                 fVar5 * (float)puVar19[-1]);
          puVar19[-2] = CONCAT44(fVar5 * (float)((ulong)puVar19[-2] >> 0x20),
                                 fVar5 * (float)puVar19[-2]);
          puVar19[1] = CONCAT44(fVar5 * (float)((ulong)puVar19[1] >> 0x20),fVar5 * (float)puVar19[1]
                               );
          *puVar19 = CONCAT44(fVar5 * (float)((ulong)*puVar19 >> 0x20),fVar5 * (float)*puVar19);
          puVar19 = puVar19 + 4;
        } while (uVar20 != 0);
        if (uVar16 == uVar15) goto LAB_002fa59c;
      }
      lVar23 = uVar15 - uVar16;
      pfVar18 = (float *)(uVar12 + uVar16 * 4);
      do {
        lVar23 = lVar23 + -1;
        *pfVar18 = *pfVar2 * *pfVar18;
        pfVar18 = pfVar18 + 1;
      } while (lVar23 != 0);
    }
  }
LAB_002fa59c:
  if (param_10 == 0) {
    uVar21 = 0;
    if (param_13 == 0) goto LAB_002fa5fc;
LAB_002fa5a8:
    uVar22 = *(undefined8 *)(param_13 + 8);
    uVar10 = FUN_003cd23c(param_1);
    FUN_003c3d9c(local_98,iVar28,iVar29,lVar13,uVar12,uVar3,uVar22,0,local_80,uVar21,uVar9,
                 param_4 + 0x14,uVar10);
    uVar9 = *(undefined8 *)(param_13 + 8);
  }
  else {
    uVar21 = *(undefined8 *)(param_10 + 8);
    if (param_13 != 0) goto LAB_002fa5a8;
LAB_002fa5fc:
    uVar10 = FUN_003cd23c(param_1);
    FUN_003c3d9c(local_98,iVar28,iVar29,lVar13,uVar12,uVar3,0,0,local_80,uVar21,uVar9,param_4 + 0x14
                 ,uVar10);
    uVar9 = 0;
  }
  uVar4 = *param_3;
LAB_002fa648:
  FUN_002f98a8(uVar9,iVar28 * uVar3,uVar4,uVar9);
  return 0;
}

