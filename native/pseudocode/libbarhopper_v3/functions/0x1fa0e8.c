// rea decompile_all
// name: FUN_001fa0e8
// address: 0x1fa0e8
// body: available
// range: 0x1fa0e8-0x1fa24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa0e8(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 extraout_d0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong local_a0 [5];
  undefined **local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar4 = *(ulong **)(param_5 + 8);
  puVar1 = *(ulong **)(param_5 + 0x10);
  if (puVar4 == puVar1) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = &PTR_FUN_004941b8;
    param_1[1] = 0x3ff0000000000000;
    param_1[4] = 0xbff0000000000000;
  }
  else {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    for (; puVar1 != puVar4; puVar4 = puVar4 + 1) {
      local_a0[0] = *puVar4;
      uVar3 = (local_a0[0] & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_a0[0] & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      local_50 = FUN_001fe83c(0x1e - ((uint)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) >> 1));
      local_78 = (undefined **)FUN_001f9864(local_a0);
      local_70 = param_3;
      uStack_68 = param_4;
      local_d8 = FUN_001fa24c(&local_50,&local_78);
      uStack_d0 = param_3;
      local_c8 = param_4;
      FUN_001fa25c(&local_48,&local_d8);
    }
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uVar3 = FUN_001f3c90(&local_48,&local_d8);
    if ((uVar3 & 1) == 0) {
      uVar3 = FUN_001f4f64(&local_48);
      local_70 = extraout_d0;
    }
    else {
      param_3 = 0;
      local_70 = 0x3ff0000000000000;
      param_4 = 0;
    }
    local_78 = &PTR_FUN_004941b8;
    uStack_58 = 0;
    puVar2 = *(undefined8 **)(param_5 + 0x10);
    uStack_68 = param_3;
    local_60 = param_4;
    local_48 = local_70;
    uStack_40 = param_3;
    local_38 = param_4;
    for (puVar5 = *(undefined8 **)(param_5 + 8); puVar2 != puVar5; puVar5 = puVar5 + 1) {
      FUN_001fae3c(uVar3,*puVar5);
      FUN_001fe89c(local_a0,&local_d8);
      uVar3 = FUN_001fafc0(&local_78,local_a0);
    }
    *param_1 = &PTR_FUN_004941b8;
    param_1[4] = uStack_58;
    param_1[3] = local_60;
    param_1[2] = uStack_68;
    param_1[1] = local_70;
  }
  return;
}

