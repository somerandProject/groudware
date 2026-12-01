// rea decompile_all
// name: FUN_004680e4
// address: 0x4680e4
// body: available
// range: 0x4680e4-0x4681ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004680e4(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_00488af0(0x20);
  if ((DAT_004c4338 & 1) == 0) goto LAB_00468158;
  do {
                    /* try { // try from 00468118 to 0046812f has its CatchHandler @ 004681ac */
    FUN_0048843c(puVar2,1,&DAT_004c4330,param_1);
    *puVar2 = &PTR_LAB_00499000;
    FUN_00488b68(puVar2,&PTR_PTR_00499048,&LAB_00468040);
LAB_00468158:
    iVar1 = FUN_00488f74(&DAT_004c4338);
    if (iVar1 != 0) {
      FUN_00487f6c(&DAT_004c4330);
      DAT_004c4330 = &PTR_FUN_00499180;
      __cxa_atexit(FUN_00488690,&DAT_004c4330,&PTR_LOOP_00493000);
      FUN_004890d0(&DAT_004c4338);
    }
  } while( true );
}

