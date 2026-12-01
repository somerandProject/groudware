// rea decompile_all
// name: FUN_00396f38
// address: 0x396f38
// body: available
// range: 0x396f38-0x397347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00396f38(long param_1,int *param_2,long param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,void *param_7,int *param_8,void *param_9,undefined8 param_10,
                 undefined8 param_11,undefined8 param_12)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  ulong uVar27;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  void *pvVar36;
  ulong uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_b8;
  ulong uStack_b0;
  undefined1 local_a8;
  long local_a0;
  ulong uStack_98;
  undefined1 local_90;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined1 local_78;
  
  puVar28 = *(uint **)(param_2 + 2);
  puVar29 = *(uint **)(param_8 + 2);
  piVar30 = *(int **)(param_4 + 2);
  piVar5 = piVar30 + 1;
  puVar22 = (uint *)(piVar30 + 2);
  puVar23 = (uint *)(piVar30 + 3);
  if (*param_4 < 6) {
    piVar5 = param_4 + 3;
    piVar30 = param_4 + 2;
    puVar22 = (uint *)(param_4 + 4);
    puVar23 = (uint *)(param_4 + 5);
  }
  puVar6 = puVar29 + 3;
  puVar24 = puVar29 + 2;
  puVar25 = puVar29 + 1;
  if (*param_8 < 6) {
    puVar6 = (uint *)(param_8 + 5);
    puVar24 = (uint *)(param_8 + 4);
    puVar25 = (uint *)(param_8 + 3);
    puVar29 = (uint *)(param_8 + 2);
  }
  puVar7 = puVar28;
  if (*param_2 < 6) {
    puVar7 = (uint *)(param_2 + 2);
  }
  puVar8 = puVar28 + 3;
  puVar26 = puVar28 + 2;
  puVar28 = puVar28 + 1;
  if (*param_2 < 6) {
    puVar8 = (uint *)(param_2 + 5);
    puVar26 = (uint *)(param_2 + 4);
    puVar28 = (uint *)(param_2 + 3);
  }
  uVar3 = *puVar29;
  if ((int)*puVar7 <= (int)*puVar29) {
    uVar3 = *puVar7;
  }
  uVar9 = *puVar24;
  uVar10 = *puVar25;
  iVar11 = *piVar30;
  iVar12 = *piVar5;
  uVar31 = *puVar23;
  if ((int)*puVar8 <= (int)*puVar23) {
    uVar31 = *puVar8;
  }
  sVar14 = *(short *)(param_1 + 4);
  sVar15 = *(short *)(param_1 + 8);
  sVar16 = *(short *)(param_1 + 2);
  sVar17 = *(short *)(param_1 + 6);
  sVar18 = *(short *)(param_1 + 0xc);
  sVar19 = *(short *)(param_1 + 10);
  uVar32 = *puVar28;
  uVar13 = *puVar26;
  uVar4 = *puVar22;
  if ((int)*puVar6 <= (int)*puVar22) {
    uVar4 = *puVar6;
  }
  uVar20 = uVar9 * uVar10 * uVar4;
  uVar21 = iVar12 * iVar11 * uVar4;
  local_78 = 0;
  local_88 = 1;
  uStack_7c = 0;
  uStack_84 = uVar21;
  local_80 = uVar31;
  if (0 < (int)(uVar20 * uVar3)) {
    memset(param_9,0,(ulong)(uVar20 * uVar3) << 2);
  }
  if (0 < (int)uVar3) {
    uVar13 = uVar13 * uVar32;
    uVar37 = (ulong)uVar3;
    pvVar36 = param_9;
    do {
      local_90 = 0;
      local_a0 = (ulong)uVar31 << 0x20;
      uStack_98 = (ulong)uVar13;
      local_a8 = 0;
      local_b8 = (ulong)uVar21 << 0x20;
      uStack_b0 = (ulong)uVar13;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      local_c0 = 0x7f800000ff800000;
      FUN_00281484(&local_88,param_5,&local_a0,param_3,&local_b8,param_11,&local_e0,param_12);
      FUN_00397348(param_11,uVar4,uVar10,uVar9,iVar11,iVar12,(int)sVar14,(int)sVar16,
                   (int)sVar15 + (int)sVar14,(int)sVar17 + (int)sVar16,(int)sVar18,(int)sVar19,
                   pvVar36);
      param_3 = param_3 + (-(ulong)(uVar31 * uVar13 >> 0x1f) & 0xfffffffc00000000 |
                          (ulong)(uVar31 * uVar13) << 2);
      uVar37 = uVar37 - 1;
      pvVar36 = (void *)((long)pvVar36 +
                        (-(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2));
    } while (uVar37 != 0);
    if ((((param_7 != (void *)0x0) && (0 < (int)uVar3)) && (0 < (int)uVar10)) &&
       ((0 < (int)uVar9 && (0 < (int)uVar4)))) {
      uVar37 = (ulong)uVar4;
      uVar31 = 0;
      do {
        uVar32 = 0;
        pvVar36 = param_9;
        do {
          lVar33 = 0;
          param_9 = pvVar36;
          do {
            if ((uVar4 < 8) ||
               ((lVar34 = lVar33 * (int)uVar4,
                (void *)((long)pvVar36 + lVar34 * 4) < (void *)((long)param_7 + uVar37 * 4) &&
                (param_7 < (void *)((long)pvVar36 + (lVar34 + uVar37) * 4))))) {
              uVar35 = 0;
              goto LAB_003972c0;
            }
            lVar34 = 0;
            uVar27 = uVar37 & 0xfffffff8;
            do {
              puVar1 = (undefined8 *)((long)param_7 + lVar34);
              puVar2 = (undefined8 *)((long)param_9 + lVar34);
              uVar38 = *puVar1;
              uVar40 = puVar1[3];
              uVar39 = puVar1[2];
              uVar27 = uVar27 - 8;
              lVar34 = lVar34 + 0x20;
              puVar2[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                                   (float)((ulong)puVar2[1] >> 0x20),
                                   (float)puVar1[1] + (float)puVar2[1]);
              *puVar2 = CONCAT44((float)((ulong)uVar38 >> 0x20) + (float)((ulong)*puVar2 >> 0x20),
                                 (float)uVar38 + (float)*puVar2);
              puVar2[3] = CONCAT44((float)((ulong)uVar40 >> 0x20) +
                                   (float)((ulong)puVar2[3] >> 0x20),
                                   (float)uVar40 + (float)puVar2[3]);
              puVar2[2] = CONCAT44((float)((ulong)uVar39 >> 0x20) +
                                   (float)((ulong)puVar2[2] >> 0x20),
                                   (float)uVar39 + (float)puVar2[2]);
              uVar35 = uVar37 & 0xfffffff8;
            } while (uVar27 != 0);
            for (; uVar35 != uVar37; uVar35 = uVar35 + 1) {
LAB_003972c0:
              lVar34 = uVar35 * 4;
              *(float *)((long)param_9 + lVar34) =
                   *(float *)((long)param_7 + lVar34) + *(float *)((long)param_9 + lVar34);
            }
            lVar33 = lVar33 + 1;
            param_9 = (void *)((long)param_9 + (long)(int)uVar4 * 4);
          } while ((uint)lVar33 != uVar9);
          uVar32 = uVar32 + 1;
          pvVar36 = param_9;
        } while (uVar32 != uVar10);
        uVar31 = uVar31 + 1;
      } while (uVar31 != uVar3);
    }
  }
  return;
}

