// rea decompile_all
// name: FUN_001bd48c
// address: 0x1bd48c
// body: available
// range: 0x1bd48c-0x1bd757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd48c(undefined8 *param_1,long param_2,long param_3)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 *local_80;
  undefined4 *puStack_78;
  undefined **local_68;
  long lStack_60;
  
  lVar5 = param_2 + 0x10;
  FUN_00444ee8(lVar5);
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_2 + 0x58);
  *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x70);
  *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x70) * 2 + 4;
  if ((*(byte *)(param_2 + 0x20) >> 2 & 1) == 0) {
    lVar3 = FUN_001bf0cc(lVar5);
    lVar3 = FUN_001bf120(lVar3 + 0x10);
    *(undefined8 *)(lVar3 + 0x38) = 0x1000000010;
    *(uint *)(lVar3 + 0x10) = *(uint *)(lVar3 + 0x10) | 3;
    FUN_001bdafc((float)*(int *)(param_2 + 0x78) * 0.1,0x3f800000);
    FUN_001c0c90((double)*(int *)(param_2 + 0x78),0x40000000,lVar3);
    FUN_001c0c90((double)*(int *)(param_2 + 0x78),0x3f000000,lVar3);
    FUN_001bdb2c(&local_68,5);
    uVar7 = 0;
    while (uVar4 = lStack_60 - (long)local_68 >> 2, uVar7 < uVar4) {
      *(float *)((long)local_68 + uVar7 * 4) =
           (((float)(int)(uVar7 + 1) * 0.75) / (float)uVar4 + 0.2) * (float)*(int *)(param_2 + 0x78)
      ;
      uVar7 = uVar7 + 1;
    }
    uStack_98 = 0x404000003f000000;
    local_a0 = 0x400000003f800000;
    local_90 = 0x3eaaaaab;
    FUN_001b1468(&local_80,&local_a0,5);
    fVar10 = 16.0;
    for (uVar7 = 0; uVar7 < (ulong)(lStack_60 - (long)local_68 >> 2); uVar7 = uVar7 + 1) {
      fVar10 = fVar10 + fVar10;
      lVar3 = FUN_001bf0cc(lVar5);
      lVar3 = FUN_001bf120(lVar3 + 0x10);
      puVar2 = puStack_78;
      *(int *)(lVar3 + 0x38) = (int)fVar10;
      *(int *)(lVar3 + 0x3c) = (int)fVar10;
      *(uint *)(lVar3 + 0x10) = *(uint *)(lVar3 + 0x10) | 3;
      for (puVar8 = local_80; puVar2 != puVar8; puVar8 = puVar8 + 1) {
        FUN_001bdafc(*(undefined4 *)((long)local_68 + uVar7 * 4),*puVar8,lVar3);
      }
      if (uVar7 < (lStack_60 - (long)local_68 >> 2) - 1U) {
        fVar9 = *(float *)((long)local_68 + (uVar7 + 1) * 4);
      }
      else {
        fVar9 = (float)*(int *)(param_2 + 0x78);
      }
      FUN_001bdafc(SQRT(*(float *)((long)local_68 + uVar7 * 4) * fVar9),0x3f800000,lVar3);
    }
    FUN_001ab3e8(&local_80);
    FUN_001ab3e8(&local_68);
  }
  local_68 = &PTR_PTR_004a0d70;
  ppuVar1 = &PTR_PTR_004a0d38;
  if (*(undefined ***)(param_3 + 0x38) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_3 + 0x38);
  }
  lVar5 = (long)*(int *)(ppuVar1 + 3) << 3;
  plVar6 = (long *)0x0;
  if (ppuVar1[4] != (undefined *)0x0) {
    plVar6 = (long *)(ppuVar1[4] + 8);
  }
  do {
    if (lVar5 == 0) {
      *param_1 = 0;
      return;
    }
    lVar3 = FUN_001bdab4(*(undefined4 *)(*plVar6 + 0x28),*(undefined4 *)(*plVar6 + 0x18),
                         "layer.anchor_width_size() == layer.anchor_height_size()");
    lVar5 = lVar5 + -8;
    plVar6 = plVar6 + 1;
  } while (lVar3 == 0);
  FUN_001c0c3c();
  FUN_0023d6cc(&local_68,0x149);
  FUN_001bb0c8(param_1,&local_68);
  FUN_001c0bd8();
  return;
}

