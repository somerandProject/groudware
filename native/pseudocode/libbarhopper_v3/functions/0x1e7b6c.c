// rea decompile_all
// name: FUN_001e7b6c
// address: 0x1e7b6c
// body: available
// range: 0x1e7b6c-0x1e7c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7b6c(byte *param_1,byte param_2,undefined8 param_3)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined1 auStack_48 [24];
  
  uVar3 = 0;
  bVar2 = false;
  uVar6 = 0;
  do {
    bVar1 = *param_1;
    if ((bVar1 & 1) == 0) {
      pbVar5 = param_1 + 1;
      if (bVar1 >> 1 <= uVar6) {
        uVar4 = (ulong)(bVar1 >> 1);
        if (uVar3 < uVar4) {
LAB_001e7c54:
          FUN_001bc7b8(auStack_48,param_1,uVar3,uVar4 - uVar3);
          FUN_001d7d30(param_3,auStack_48);
          FUN_00485e08(auStack_48);
        }
        return;
      }
    }
    else {
      uVar4 = *(ulong *)(param_1 + 8);
      if (uVar4 <= uVar6) {
        if (uVar4 <= uVar3) {
          return;
        }
        goto LAB_001e7c54;
      }
      pbVar5 = *(byte **)(param_1 + 0x10);
    }
    if (pbVar5[uVar6] == 0x22) {
      bVar2 = (bool)(bVar2 ^ 1);
    }
    else if (bVar2) {
      bVar2 = true;
    }
    else {
      pbVar5 = param_1 + 1;
      if ((bVar1 & 1) != 0) {
        pbVar5 = *(byte **)(param_1 + 0x10);
      }
      if (pbVar5[uVar6] == param_2) {
        if (uVar6 - uVar3 != 0) {
          FUN_001bc7b8(auStack_48,param_1,uVar3,uVar6 - uVar3);
          FUN_001d7d30(param_3,auStack_48);
          FUN_00485e08(auStack_48);
        }
        bVar2 = false;
        uVar3 = uVar6 + 1;
      }
      else {
        bVar2 = false;
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

