// rea decompile_all
// name: FUN_001bd758
// address: 0x1bd758
// body: available
// range: 0x1bd758-0x1bd90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd758(undefined8 *param_1,long param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x9;
  long *unaff_x21;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_78 [24];
  undefined **local_60 [2];
  undefined1 auStack_50 [16];
  undefined8 local_38;
  
  FUN_001bd90c(&local_38);
  FUN_001bafa8(auStack_78,&local_38,"InitializeTfliteInterpreterAndDelegate()",0xfb,
               "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
  FUN_001c0b74();
  FUN_001ab3ac(local_38);
  if ((unaff_x21 == (long *)0x0) || (*unaff_x21 == 0)) {
    FUN_001bc714(auStack_50);
    lVar7 = **(long **)(*(long *)(param_2 + 0x388) + 0x68);
    uVar4 = (ulong)(*(long *)(lVar7 + 0x128) - *(long *)(lVar7 + 0x120)) >> 3;
    *(int *)(param_2 + 0xb0) = (int)uVar4;
    local_60[0] = &PTR_PTR_004a0d38;
    ppuVar1 = &PTR_PTR_004a0d38;
    if (*(undefined ***)(param_2 + 0x48) != (undefined **)0x0) {
      ppuVar1 = *(undefined ***)(param_2 + 0x48);
    }
    lVar7 = FUN_001bdab4(uVar4,*(undefined4 *)(ppuVar1 + 3),
                         "num_output_layers_ == options_.anchor_layers().anchor_layer_size()");
    if (lVar7 == 0) {
      FUN_001bdad0(param_2 + 0xd0,(long)*(int *)(param_2 + 0xb0));
      FUN_001bdad0(param_2 + 0xe8,(long)*(int *)(param_2 + 0xb0));
      FUN_001bdad0(param_2 + 0x100,(long)*(int *)(param_2 + 0xb0));
      FUN_001bdad0(param_2 + 0x118,(long)*(int *)(param_2 + 0xb0));
      FUN_001bdad0(param_2 + 0x130,(long)*(int *)(param_2 + 0xb0));
      lVar7 = 0;
      for (lVar8 = 0; lVar8 < *(int *)(param_2 + 0xb0); lVar8 = lVar8 + 1) {
        uVar5 = FUN_001c0c5c();
        lVar6 = FUN_001bae84(uVar5,*(undefined4 *)(extraout_x8 + lVar7));
        uVar10 = *(undefined4 *)(lVar6 + 0x18);
        uVar2 = *(undefined4 *)(lVar6 + 0x1c);
        uVar5 = FUN_001c0d24(*(undefined8 *)(param_2 + 0x388));
        lVar6 = FUN_001bae84(uVar5,*(undefined4 *)(extraout_x9 + lVar7 + 4));
        uVar9 = *(undefined4 *)(lVar6 + 0x18);
        uVar3 = *(undefined4 *)(lVar6 + 0x1c);
        lVar7 = lVar7 + 8;
        *(undefined4 *)(*(long *)(param_2 + 0xe8) + lVar8 * 4) = uVar2;
        *(undefined4 *)(*(long *)(param_2 + 0x100) + lVar8 * 4) = uVar10;
        *(undefined4 *)(*(long *)(param_2 + 0x118) + lVar8 * 4) = uVar3;
        *(undefined4 *)(*(long *)(param_2 + 0x130) + lVar8 * 4) = uVar9;
      }
      *param_1 = 0;
      return;
    }
    FUN_001c0ce4();
    FUN_0023d6cc(0xff);
    FUN_001c0c08();
  }
  else {
    FUN_001bb0c8(param_1,local_60);
  }
  FUN_001bc714(auStack_50);
  return;
}

