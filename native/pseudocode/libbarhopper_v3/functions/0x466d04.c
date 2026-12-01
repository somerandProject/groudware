// rea decompile_all
// name: FUN_00466d04
// address: 0x466d04
// body: available
// range: 0x466d04-0x466dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466d04(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = *(long **)(param_1 + 8);
  lVar5 = *(long *)(*plVar4 + -0x18);
                    /* try { // try from 00466d64 to 00466daf has its CatchHandler @ 00466db0 */
  if ((((*(long *)((long)plVar4 + lVar5 + 0x28) != 0) &&
       (*(int *)((long)plVar4 + lVar5 + 0x20) == 0)) &&
      ((*(byte *)((long)plVar4 + lVar5 + 9) >> 5 & 1) != 0)) &&
     ((uVar3 = FUN_00468238(), (uVar3 & 1) == 0 &&
      (iVar2 = (**(code **)(**(long **)((long)*(long **)(param_1 + 8) +
                                       *(long *)(**(long **)(param_1 + 8) + -0x18) + 0x28) + 0x30))
                         (), iVar2 == -1)))) {
    plVar4 = *(long **)(param_1 + 8);
    lVar5 = *(long *)(*plVar4 + -0x18);
    uVar1 = *(uint *)((long)plVar4 + lVar5 + 0x20) | 1;
    *(uint *)((long)plVar4 + lVar5 + 0x20) = uVar1;
    if ((*(uint *)((long)plVar4 + lVar5 + 0x24) & uVar1) != 0) {
      FUN_004680e4("ios_base::clear");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466d64 with catch @ 00466db0
                        */
      FUN_00488c94();
                    /* try { // try from 00466db4 to 00466db7 has its CatchHandler @ 00466dbc */
      FUN_00488d30();
    }
  }
  return;
}

