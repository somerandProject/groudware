// rea decompile_all
// name: FUN_001be814
// address: 0x1be814
// body: available
// range: 0x1be814-0x1beb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be814(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  long extraout_x10;
  long extraout_x10_00;
  undefined8 extraout_x11;
  undefined8 uVar9;
  undefined8 extraout_x11_00;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  undefined8 extraout_d0;
  double dVar19;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 local_d8 [3];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  float local_90;
  float local_8c;
  undefined4 local_88;
  
  plVar7 = (long *)FUN_001c0cc8();
  uVar12 = 0;
  uVar8 = 0;
  lVar16 = extraout_x10;
  uVar9 = extraout_x11;
  while( true ) {
    iVar15 = (int)plVar7[0x16];
    if ((int)plVar7[0x2c] <= (int)plVar7[0x16]) {
      iVar15 = (int)plVar7[0x2c];
    }
    if ((long)iVar15 <= (long)uVar12) break;
    uVar10 = 0;
    iVar15 = 0;
    if (plVar7[9] != 0) {
      lVar16 = plVar7[9];
    }
    lVar16 = *(long *)(*(long *)(lVar16 + 0x20) + uVar12 * 8 + 8);
    iVar1 = *(int *)(lVar16 + 0x38);
    iVar3 = *(int *)(lVar16 + 0x3c);
    iVar2 = *(int *)(lVar16 + 0x40);
    iVar4 = *(int *)(lVar16 + 0x44);
    uVar5 = 0;
    if (iVar1 != 0) {
      uVar5 = (iVar1 + *(int *)((long)plVar7 + 0x84) + -1) / iVar1;
    }
    uVar6 = 0;
    if (iVar3 != 0) {
      uVar6 = (iVar3 + (int)plVar7[0x10] + -1) / iVar3;
    }
    local_c0 = uVar9;
    for (; uVar10 != (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)); uVar10 = uVar10 + 1) {
      for (uVar11 = 0; uVar11 != (uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)); uVar11 = uVar11 + 1)
      {
        uVar8 = (ulong)(int)uVar8;
        for (lVar17 = 0; lVar17 < *(int *)(lVar16 + 0x28); lVar17 = lVar17 + 1) {
          lVar13 = 0;
          for (lVar14 = 0; lVar14 < *(int *)((long)plVar7 + 0x8c); lVar14 = lVar14 + 1) {
            fVar18 = *(float *)(*(long *)(plVar7[0x13] + lVar13) + uVar8 * 4);
            dVar19 = (double)fVar18;
            if ((double)plVar7[0x2f] <= dVar19) {
              uStack_a8 = 0;
              local_b0 = 0;
              uStack_98 = 0;
              uStack_a0 = 0;
              uStack_b8 = 0;
              local_c0 = 0;
              local_88 = (undefined4)lVar14;
              local_90 = fVar18;
              dVar19 = exp(-dVar19);
              local_8c = (float)(1.0 / (dVar19 + 1.0));
              FUN_001be4bc(local_d8,plVar7,uVar12 & 0xffffffff,iVar15);
              (**(code **)(*plVar7 + 0x30))
                        (&local_110,(float)(int)(iVar4 + uVar11 * iVar3),
                         (float)(int)(iVar2 + uVar10 * iVar1),
                         *(undefined4 *)(*(long *)(lVar16 + 0x30) + lVar17 * 4),
                         *(undefined4 *)(*(long *)(lVar16 + 0x20) + lVar17 * 4),extraout_d0,plVar7,
                         local_d8[0],&local_c0);
              FUN_001bafa8(&local_108,&local_110,
                           "DecodeBarcode( &locations[0], anchor_x, anchor_y, layer.anchor_width(j), layer.anchor_height(j), scale, &detection)"
                           ,0x2d9,
                           "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc"
                          );
              local_e0 = local_f8;
              local_f8 = (long *)0x0;
              uStack_e8 = uStack_100;
              local_f0 = local_108;
              FUN_001bc714(&local_f8);
              FUN_001ab3ac(local_110);
              if ((local_e0 != (long *)0x0) && (*local_e0 != 0)) {
                FUN_001bb0c8(param_1,&local_f0);
                FUN_001c0c24();
                FUN_001ab3e8(local_d8);
                return;
              }
              FUN_001c0c24();
              FUN_001befdc(extraout_x1,&local_c0);
              FUN_001ab3e8(local_d8);
            }
            lVar13 = lVar13 + 0x18;
          }
          uVar8 = uVar8 + 1;
          iVar15 = iVar15 + 1;
        }
        uVar8 = uVar8 & 0xffffffff;
      }
    }
    uVar8 = FUN_001c0cc8();
    uVar12 = uVar12 + 1;
    lVar16 = extraout_x10_00;
    uVar9 = extraout_x11_00;
  }
  lVar16 = FUN_001bf010(uVar8,*(undefined4 *)((long)plVar7 + 0xb4),
                        "current_scores_index <= output_scores_size_");
  if (lVar16 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_001c0c3c();
    FUN_0023d6cc(&local_c0,0x2e3);
    FUN_001c0bf4(param_1,&local_c0);
  }
  return;
}

