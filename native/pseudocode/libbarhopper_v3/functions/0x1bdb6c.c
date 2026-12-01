// rea decompile_all
// name: FUN_001bdb6c
// address: 0x1bdb6c
// body: available
// range: 0x1bdb6c-0x1bdf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bdb6c(undefined8 *param_1,long *param_2,undefined8 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined8 param_7)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *extraout_x8;
  long *extraout_x8_00;
  long lVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined8 local_148;
  undefined8 uStack_140;
  long *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined4 *local_b8;
  undefined4 *puStack_b0;
  undefined8 *local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  long lStack_80;
  undefined8 local_78;
  undefined8 local_68;
  
  FUN_0045c6a4();
  iVar1 = param_5;
  if (param_5 <= param_4) {
    iVar1 = param_4;
  }
  fVar9 = (float)(int)param_2[0xf] / (float)iVar1;
  local_88 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_78 = 0;
  local_a0 = (undefined8 *)0x0;
  lStack_98 = 0;
  local_90 = 0;
  local_d0 = CONCAT44(local_d0._4_4_,fVar9);
  FUN_001b1468(&local_b8,&local_d0,1);
  pfVar2 = (float *)param_2[6];
  puVar8 = local_b8;
  puVar3 = puStack_b0;
  for (lVar7 = (long)(int)param_2[5] << 2; lVar7 != 0; lVar7 = lVar7 + -4) {
    local_d0._4_4_ = (undefined4)((ulong)local_d0 >> 0x20);
    local_d0 = CONCAT44(local_d0._4_4_,fVar9 * *pfVar2);
    local_b8 = puVar8;
    puStack_b0 = puVar3;
    FUN_001bdf98(&local_b8,&local_d0);
    pfVar2 = pfVar2 + 1;
    puVar8 = local_b8;
    puVar3 = puStack_b0;
  }
  do {
    if (puVar8 == puVar3) {
      local_d0 = 0;
      lStack_c8 = 0;
      local_c0 = 0;
      puVar4 = local_a0;
      for (lVar7 = lStack_98 - (long)local_a0; lVar7 != 0; lVar7 = lVar7 + -0x18) {
        FUN_001bffd8(*puVar4,puVar4[1],&local_d0);
        puVar4 = puVar4 + 3;
      }
      FUN_001bdfb8(&local_130,param_2,&local_d0,0,param_7);
      FUN_001bafa8(&local_110,&local_130,"PerformNms(twod_barcodes, false, result)",0x17f,
                   "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
      plVar5 = local_100[0];
      local_100[0] = (long *)0x0;
      uStack_e8 = uStack_108;
      local_f0 = local_110;
      local_e0 = plVar5;
      FUN_001bc714(local_100);
      FUN_001ab3ac(local_130);
      if ((plVar5 == (long *)0x0) || (*plVar5 == 0)) {
        FUN_001c0b6c(&local_f0);
        local_f0 = 0;
        uStack_e8 = 0;
        local_e0 = (long *)0x0;
        puVar4 = local_88;
        for (lVar7 = lStack_80 - (long)local_88; lVar7 != 0; lVar7 = lVar7 + -0x18) {
          FUN_001bffd8(*puVar4,puVar4[1],&local_f0);
          puVar4 = puVar4 + 3;
        }
        local_110 = 0;
        uStack_108 = 0;
        local_100[0] = (long *)0x0;
        FUN_001bdfb8(&local_68,param_2,&local_f0,1,&local_110);
        FUN_001bafa8(&local_148,&local_68,"PerformNms(oned_barcodes, true, &nms_oned_barcodes)",
                     0x189,
                     "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
        plVar5 = local_138;
        local_138 = (long *)0x0;
        uStack_128 = uStack_140;
        local_130 = local_148;
        local_120 = plVar5;
        FUN_001bc714(&local_138);
        FUN_001ab3ac(local_68);
        if ((plVar5 == (long *)0x0) || (*plVar5 == 0)) {
          FUN_001c0b6c(&local_130);
          FUN_001bffd8(local_110,uStack_108,param_7);
          *param_1 = 0;
        }
        else {
          FUN_001c0bf4(param_1,&local_130);
        }
        FUN_001ab3e8(&local_110);
        FUN_001ab3e8(&local_f0);
      }
      else {
        FUN_001c0bf4(param_1,&local_f0);
      }
      FUN_001c0c9c();
LAB_001bdf54:
      FUN_001ab3e8(&local_b8);
      FUN_001bc8c8(&local_a0);
      FUN_001bc8c8(&local_88);
      FUN_0045d7e0(param_2 + 1);
      return;
    }
    local_d0 = 0;
    lStack_c8 = 0;
    local_c0 = 0;
    local_f0 = 0;
    uStack_e8 = 0;
    local_e0 = (long *)0x0;
    (**(code **)(*param_2 + 0x28))
              (&local_148,*puVar8,param_2,param_3,param_4,param_5,param_6,&local_d0);
    FUN_001bafa8(&local_130,&local_148,
                 "DetectBarcodes(pixels, width, height, bytes_per_line, scale, &thresholded_barcodes)"
                 ,0x169,"photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc")
    ;
    FUN_001c0b90();
    if ((extraout_x8 != (long *)0x0) && (*extraout_x8 != 0)) {
LAB_001bdd94:
      FUN_001bb0c8(param_1,&local_110);
      FUN_001c0cdc();
      FUN_001ab3e8(&local_f0);
      FUN_001c0c9c();
      goto LAB_001bdf54;
    }
    FUN_001c0cdc();
    lVar6 = lStack_c8;
    for (lVar7 = local_d0; lVar6 != lVar7; lVar7 = lVar7 + 0x3c) {
      FUN_001c113c(lVar7);
    }
    FUN_001bdfb8(&local_148,param_2,&local_d0,0,&local_f0);
    FUN_001bafa8(&local_130,&local_148,"PerformNms(thresholded_barcodes, false, &nms_result)",0x170,
                 "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
    FUN_001c0b90();
    if ((extraout_x8_00 != (long *)0x0) && (*extraout_x8_00 != 0)) goto LAB_001bdd94;
    FUN_001c0cdc();
    FUN_001be2f0(&local_110,&local_f0,1);
    FUN_001be2dc(&local_88,&local_110);
    FUN_001ab3e8(&local_110);
    FUN_001be2f0(&local_110,&local_f0,0);
    FUN_001be2dc(&local_a0,&local_110);
    FUN_001ab3e8(&local_110);
    FUN_001be2f0(&local_110,&local_f0,2);
    FUN_001be2dc(&local_a0,&local_110);
    FUN_001ab3e8(&local_110);
    FUN_001ab3e8(&local_f0);
    FUN_001c0c9c();
    puVar8 = puVar8 + 1;
  } while( true );
}

