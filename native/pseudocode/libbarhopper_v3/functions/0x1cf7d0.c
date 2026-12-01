// rea decompile_all
// name: FUN_001cf7d0
// address: 0x1cf7d0
// body: available
// range: 0x1cf7d0-0x1cf933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cf7d0(byte *param_1,undefined8 param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 auStack_58 [24];
  
  uVar1 = (uint)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  FUN_001aa10c(auStack_58);
  uVar7 = 0;
  while ((int)uVar7 < (int)uVar1) {
    pbVar2 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
    uVar4 = (uint)pbVar2[(int)uVar7];
    uVar3 = pbVar2[(int)uVar7] - 0x61;
    if (uVar3 < 4) {
      uVar6 = (long)(int)uVar7 + 1;
      if ((int)uVar1 <= (int)uVar6) goto LAB_001cf908;
      if (uVar3 < 4) {
        uVar4 = (uint)pbVar2[uVar6];
        uVar5 = (uint)pbVar2[uVar6];
        switch(uVar3) {
        case 0:
          if (0x19 < uVar4 - 0x41) goto LAB_001cf908;
          uVar4 = uVar5 - 0x40;
          break;
        case 1:
          if (uVar4 - 0x41 < 5) {
            uVar4 = uVar4 - 0x26;
          }
          else {
            if (0x11 < uVar5 - 0x46) goto LAB_001cf908;
            uVar4 = uVar5 - 0xb;
          }
          break;
        case 2:
          if (uVar4 - 0x41 < 0xf) {
            uVar4 = uVar4 - 0x20;
          }
          else {
            if (uVar4 != 0x5a) goto LAB_001cf908;
            uVar4 = 0x3a;
          }
          break;
        case 3:
          if (0x19 < uVar4 - 0x41) goto LAB_001cf908;
          uVar4 = uVar4 + 0x20;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar6 = (ulong)uVar7;
    }
    FUN_00486608(auStack_58,uVar4);
    uVar7 = (int)uVar6 + 1;
  }
  FUN_00486a74(param_2,auStack_58);
LAB_001cf908:
  FUN_00485e08(auStack_58);
  return (int)uVar1 <= (int)uVar7;
}

