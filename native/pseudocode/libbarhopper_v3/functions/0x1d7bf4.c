// rea decompile_all
// name: FUN_001d7bf4
// address: 0x1d7bf4
// body: available
// range: 0x1d7bf4-0x1d7d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d7bf4(undefined8 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long extraout_x8;
  ulong uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  auVar6 = FUN_001d81f8(*param_2);
  pbVar2 = auVar6._0_8_;
  if (extraout_x8 != 0) {
    lVar3 = FUN_004864b8(pbVar2,auVar6._8_8_,0);
    bVar5 = false;
    uVar4 = 0;
    do {
      if (lVar3 == -1) {
        FUN_001bc7b8(auStack_68,pbVar2,uVar4,0xffffffffffffffff);
        FUN_001d8220();
        FUN_001d8218();
        return;
      }
      FUN_001bc7b8(auStack_68,pbVar2,uVar4,lVar3 - uVar4);
      FUN_001d8220();
      uVar4 = lVar3 + 1;
      uVar1 = (ulong)(*pbVar2 >> 1);
      if ((*pbVar2 & 1) != 0) {
        uVar1 = *(ulong *)(pbVar2 + 8);
      }
      if (uVar4 == uVar1) {
        FUN_001aa058(auStack_80,&DAT_0013724d);
        FUN_001d7d30(param_1,auStack_80);
        FUN_00485e08(auStack_80);
        bVar5 = true;
      }
      else {
        lVar3 = FUN_004864b8(pbVar2,auVar6._8_8_ & 0xffffffff,uVar4);
      }
      FUN_001d8218();
    } while (uVar4 != uVar1);
    if (!bVar5) {
      FUN_001ac4f8(param_1);
    }
  }
  return;
}

