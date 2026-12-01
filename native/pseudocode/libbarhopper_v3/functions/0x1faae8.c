// rea decompile_all
// name: FUN_001faae8
// address: 0x1faae8
// body: available
// range: 0x1faae8-0x1fab7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001faae8(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  
  FUN_001fa91c(param_1,param_1 + 1,param_1 + 2,param_3);
  lVar3 = 0x18;
  puVar6 = param_1 + 3;
  puVar8 = param_1 + 2;
  do {
    puVar2 = puVar6;
    if (puVar2 == param_2) {
      return;
    }
    uVar4 = *puVar2;
    uVar5 = *puVar8;
    if (uVar4 < uVar5) {
      lVar7 = lVar3;
      do {
        lVar1 = lVar7 + -8;
        *(ulong *)((long)param_1 + lVar7) = uVar5;
        if (lVar1 == 0) {
          puVar6 = param_1;
          goto LAB_001fab5c;
        }
        uVar5 = *(ulong *)((long)param_1 + lVar7 + -0x10);
        lVar7 = lVar1;
      } while (uVar4 < uVar5);
      puVar6 = (ulong *)((long)param_1 + lVar1);
LAB_001fab5c:
      *puVar6 = uVar4;
    }
    lVar3 = lVar3 + 8;
    puVar6 = puVar2 + 1;
    puVar8 = puVar2;
  } while( true );
}

