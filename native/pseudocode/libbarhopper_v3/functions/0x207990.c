// rea decompile_all
// name: FUN_00207990
// address: 0x207990
// body: available
// range: 0x207990-0x207abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207990(double param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5,
                 ulong param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  ulong uVar5;
  undefined8 local_60;
  double dStack_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_28;
  
  *param_5 = param_6;
  param_5[1] = (ulong)param_1;
  local_28 = param_6;
  FUN_001fe5b8(param_5 + 2);
  FUN_001fe5b8(param_5 + 6);
  if ((*param_5 & 0xfffffffffffffff) == 0) {
    dVar4 = -(param_1 + 1.0);
    dStack_58 = (double)FUN_00207fe0();
    local_60 = dVar4;
    FUN_001ff2c4();
    dVar4 = -param_1;
    uVar2 = local_50;
    uVar5 = uStack_48;
    auVar3 = FUN_00207fe0(local_40);
    param_5[3] = uVar5;
    param_5[2] = uVar2;
    *(undefined1 (*) [16])(param_5 + 4) = auVar3;
    local_60 = dVar4;
    dStack_58 = param_1;
    FUN_001ff2c4();
    local_60._0_4_ = 0;
    param_5[7] = uStack_48;
    param_5[6] = local_50;
    param_5[9] = uStack_38;
    param_5[8] = local_40;
    *(undefined4 *)((long)param_5 + 0x5c) = 0;
    *(undefined4 *)((long)param_5 + 0x54) = 0;
    *(uint *)(param_5 + 0xb) = (uint)(*param_5 >> 0x3d) & 1;
  }
  else {
    FUN_00231870(&local_28,&local_60,(long)&local_60 + 4,param_5 + 0xb);
    uVar2 = (local_28 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_28 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    *(uint *)((long)param_5 + 0x5c) = 0x1e - ((uint)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) >> 1);
    local_50 = FUN_00231ab8(&local_60);
    uStack_48 = param_2;
    local_40 = param_3;
    uStack_38 = param_4;
    uVar2 = FUN_001f49d8(param_1,&local_50);
    param_5[2] = uVar2;
    param_5[3] = param_2;
    param_5[4] = param_3;
    param_5[5] = param_4;
    uVar1 = -1 << (ulong)(0x1eU - *(int *)((long)param_5 + 0x5c) & 0x1f);
    local_60._0_4_ = uVar1 & (uint)local_60;
    *(uint *)((long)param_5 + 0x54) = local_60._4_4_ & uVar1;
  }
  *(uint *)(param_5 + 10) = (uint)local_60;
  return;
}

