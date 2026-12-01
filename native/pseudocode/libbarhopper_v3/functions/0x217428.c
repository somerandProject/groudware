// rea decompile_all
// name: FUN_00217428
// address: 0x217428
// body: available
// range: 0x217428-0x21753f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00217428(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  long lVar3;
  uint uVar4;
  long lVar5;
  long local_50;
  int local_48;
  undefined4 uStack_44;
  
  local_48 = (int)param_3;
  uStack_44 = (undefined4)((ulong)param_3 >> 0x20);
  bVar1 = *(byte *)(param_2 + 0xb);
  local_50 = param_2;
  if (bVar1 == 0) {
    FUN_00217b4c(&local_50);
    local_48 = local_48 + 1;
    bVar1 = *(byte *)(local_50 + 0xb);
  }
  uVar4 = 0x14;
  if (bVar1 != 0) {
    uVar4 = (uint)bVar1;
  }
  if (*(byte *)(local_50 + 10) == uVar4) {
    if (uVar4 < 0x14) {
      uVar4 = uVar4 << 1;
      if (0x13 < uVar4) {
        uVar4 = 0x14;
      }
      lVar3 = FUN_0021737c(param_1,uVar4);
      lVar5 = *param_1;
      local_50 = lVar3;
      FUN_002176dc(lVar3,*(undefined1 *)(lVar5 + 10),0,0,lVar5,param_1);
      *(undefined1 *)(lVar3 + 10) = *(undefined1 *)(lVar5 + 10);
      *(undefined1 *)(lVar5 + 10) = 0;
      FUN_00217718(lVar5,param_1);
      *param_1 = lVar3;
      param_1[1] = lVar3;
    }
    else {
      FUN_0021781c(param_1,&local_50);
    }
  }
  FUN_00217a80(local_50,(long)local_48,param_1,param_4,param_5,param_6);
  param_1[2] = param_1[2] + 1;
  auVar2._8_4_ = local_48;
  auVar2._0_8_ = local_50;
  auVar2._12_4_ = uStack_44;
  return auVar2;
}

