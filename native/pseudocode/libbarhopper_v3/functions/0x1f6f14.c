// rea decompile_all
// name: FUN_001f6f14
// address: 0x1f6f14
// body: available
// range: 0x1f6f14-0x1f7017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001f6f14(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long local_30;
  int local_28;
  undefined4 uStack_24;
  
  local_28 = (int)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  bVar1 = *(byte *)(param_2 + 0xb);
  local_30 = param_2;
  if (bVar1 == 0) {
    FUN_001f8018(&local_30);
    local_28 = local_28 + 1;
    bVar1 = *(byte *)(local_30 + 0xb);
  }
  uVar5 = 0xf;
  if (bVar1 != 0) {
    uVar5 = (uint)bVar1;
  }
  if (*(byte *)(local_30 + 10) == uVar5) {
    if (uVar5 < 0xf) {
      uVar5 = uVar5 << 1;
      if (0xe < uVar5) {
        uVar5 = 0xf;
      }
      lVar3 = FUN_001f6e70(param_1,uVar5);
      lVar4 = *param_1;
      bVar1 = *(byte *)(lVar4 + 10);
      for (lVar6 = 0x10; (ulong)bVar1 * -0x10 + lVar6 != 0x10; lVar6 = lVar6 + 0x10) {
        uVar7 = *(undefined8 *)(lVar4 + lVar6);
        ((undefined8 *)(lVar3 + lVar6))[1] = ((undefined8 *)(lVar4 + lVar6))[1];
        *(undefined8 *)(lVar3 + lVar6) = uVar7;
      }
      *(undefined1 *)(lVar3 + 10) = *(undefined1 *)(lVar4 + 10);
      *(undefined1 *)(lVar4 + 10) = 0;
      local_30 = lVar3;
      FUN_001f716c(lVar4,param_1);
      *param_1 = lVar3;
      param_1[1] = lVar3;
    }
    else {
      FUN_001f725c(param_1,&local_30);
    }
  }
  FUN_001f7498(local_30,(long)local_28,param_1,param_4);
  param_1[2] = param_1[2] + 1;
  auVar2._8_4_ = local_28;
  auVar2._0_8_ = local_30;
  auVar2._12_4_ = uStack_24;
  return auVar2;
}

