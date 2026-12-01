// rea decompile_all
// name: FUN_001d2ab4
// address: 0x1d2ab4
// body: available
// range: 0x1d2ab4-0x1d2b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2ab4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  FUN_001d2838(param_1,param_1 + 0x18,(undefined8 *)(param_1 + 0x30),param_3);
  lVar7 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x48);
  puVar5 = (undefined8 *)(param_1 + 0x30);
  do {
    puVar4 = puVar2;
    if (puVar4 == param_2) {
      return;
    }
    uVar3 = (*(code *)*param_3)(puVar4,puVar5);
    if ((uVar3 & 1) != 0) {
      uStack_58 = puVar4[1];
      local_60 = *puVar4;
      local_50 = puVar4[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      lVar6 = lVar7;
      do {
        lVar1 = param_1 + lVar6;
        FUN_001bc3a4(lVar1 + 0x48,lVar1 + 0x30);
        if (lVar6 == -0x30) {
          lVar6 = param_1;
          goto LAB_001d2b68;
        }
        uVar3 = (*(code *)*param_3)(&local_60,lVar1 + 0x18);
        lVar6 = lVar6 + -0x18;
      } while ((uVar3 & 1) != 0);
      lVar6 = param_1 + lVar6 + 0x48;
LAB_001d2b68:
      FUN_001bc3a4(lVar6,&local_60);
      FUN_001ab3e8(&local_60);
    }
    lVar7 = lVar7 + 0x18;
    puVar2 = puVar4 + 3;
    puVar5 = puVar4;
  } while( true );
}

