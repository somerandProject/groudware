// rea decompile_all
// name: FUN_001c14a4
// address: 0x1c14a4
// body: available
// range: 0x1c14a4-0x1c1623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c14a4(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_118 [24];
  undefined1 local_100 [2];
  undefined1 local_fe;
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [40];
  long local_78;
  long lStack_70;
  undefined8 local_68;
  
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  uVar3 = FUN_001c30b4(param_1,&local_78);
  if ((uVar3 & 1) != 0) {
    lVar5 = 0;
    for (uVar3 = 0; lVar2 = local_78, uVar3 < (ulong)((lStack_70 - local_78) / 0x70);
        uVar3 = uVar3 + 1) {
      FUN_001c1624(local_d8);
      local_d8[0] = 0x1000;
      lVar1 = lVar2 + lVar5;
      if ((*(int *)(lVar1 + 0x48) == 0) && (*(int *)(lVar1 + 0x4c) == 0)) {
        lVar2 = lVar2 + lVar5;
        FUN_001c240c(auStack_e8,lVar1 + 0x44,lVar2 + 0x50);
        uVar4 = FUN_001c2414(auStack_e8);
        if ((uVar4 & 1) != 0) {
          local_100[0] = 2;
          *(undefined1 *)((ulong)local_100 | 1) = *(undefined1 *)(lVar2 + 0x68);
          local_fe = 0;
          FUN_00486a74(auStack_d0,local_100);
          FUN_001c8a94(auStack_118,local_100,*(undefined8 *)(param_2 + 8));
          FUN_001bc7d0(auStack_b8,auStack_118);
          FUN_00485e08(auStack_118);
          FUN_001c1650(auStack_a0,lVar2 + 0x18);
          FUN_001c1868();
          FUN_00485e08(local_100);
        }
      }
      else {
        uVar4 = FUN_001c1874(lVar1 + 0x44,lVar1 + 0x50,*(undefined8 *)(param_2 + 8),local_d8);
        if ((uVar4 & 1) != 0) {
          FUN_001c1650(auStack_a0,lVar2 + lVar5 + 0x18);
          FUN_001c1868();
        }
      }
      FUN_001c167c(local_d8);
      lVar5 = lVar5 + 0x70;
    }
  }
  FUN_001c16d0(&local_78);
  return;
}

