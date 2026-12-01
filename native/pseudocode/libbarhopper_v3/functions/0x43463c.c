// rea decompile_all
// name: FUN_0043463c
// address: 0x43463c
// body: available
// range: 0x43463c-0x4346ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043463c(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  
  puVar1 = *(undefined8 **)(param_1 + 0x68);
  puVar6 = *(undefined8 **)(param_1 + 0x70);
  do {
    if (puVar1 == puVar6) {
      return 0;
    }
    pbVar2 = (byte *)FUN_004332bc(*puVar1);
    pbVar5 = *(byte **)(pbVar2 + 0x10);
    if ((*pbVar2 & 1) == 0) {
      pbVar5 = pbVar2 + 1;
    }
    uVar3 = FUN_0043d7e8(pbVar5);
    if ((uVar3 & 1) == 0) {
      uVar4 = FUN_00432b90(*puVar1,param_2);
      if ((int)uVar4 != 0) {
        if ((int)uVar4 != 2) {
          return uVar4;
        }
        puVar1 = *(undefined8 **)(param_1 + 0x70);
        puVar6 = *(undefined8 **)(param_1 + 0x68);
        if (*(undefined8 **)(param_1 + 0x68) == puVar1) {
          return 2;
        }
        do {
          puVar7 = puVar6 + 1;
          uVar4 = FUN_0043317c(*puVar6);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          puVar6 = puVar7;
        } while (puVar1 != puVar7);
        return 2;
      }
    }
    puVar1 = puVar1 + 1;
  } while( true );
}

