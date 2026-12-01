// rea decompile_all
// name: FUN_0020e63c
// address: 0x20e63c
// body: available
// range: 0x20e63c-0x20e757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0020e63c(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  
  local_38 = (int)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  bVar1 = *(byte *)(param_2 + 0xb);
  local_40 = param_2;
  if (bVar1 == 0) {
    FUN_001f8018(&local_40);
    local_38 = local_38 + 1;
    bVar1 = *(byte *)(local_40 + 0xb);
  }
  uVar5 = 0xf;
  if (bVar1 != 0) {
    uVar5 = (uint)bVar1;
  }
  if (*(byte *)(local_40 + 10) == uVar5) {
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
      local_40 = lVar3;
      FUN_001f716c(lVar4,param_1);
      *param_1 = lVar3;
      param_1[1] = lVar3;
    }
    else {
      FUN_001f725c(param_1,&local_40);
    }
  }
  FUN_0020e7c4(local_40,(long)local_38,param_1,param_4,param_5,param_6);
  param_1[2] = param_1[2] + 1;
  auVar2._8_4_ = local_38;
  auVar2._0_8_ = local_40;
  auVar2._12_4_ = uStack_34;
  return auVar2;
}

