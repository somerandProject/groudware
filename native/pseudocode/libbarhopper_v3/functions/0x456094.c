// rea decompile_all
// name: FUN_00456094
// address: 0x456094
// body: available
// range: 0x456094-0x456237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456234 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456094(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_5e0 [16];
  char **local_5d0;
  undefined8 uStack_5c8;
  long local_5c0;
  undefined8 local_5b8 [20];
  long local_518;
  int local_510;
  long local_4e0;
  int local_4d8;
  void *local_4d0;
  undefined8 local_4a8;
  undefined1 local_4a0 [16];
  undefined8 local_490;
  undefined1 auStack_480 [16];
  char local_470;
  char *local_468;
  undefined8 uStack_460;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00456238(auStack_480,param_1,"AbslStatusStackTracePayload",0x1b);
  if (local_470 != '\0') {
    local_468 = "\n";
    uStack_460 = 1;
    FUN_00463e70(param_2,&local_468);
    auVar5 = FUN_0023ef30(auStack_480);
    FUN_00464098(&local_4a8,0xa8);
    local_490 = local_4a8;
    local_4a0 = auVar5;
    FUN_004562b0(&local_4e0,local_4a0);
    FUN_004562c0(&local_518,local_4a0);
    while (local_4d8 != local_510 || local_4e0 != local_518) {
      memcpy(&local_5c0,local_4d0,0xa8);
      local_468 = "== STACK ==\n";
      uStack_460 = 0xc;
      FUN_00463e70(param_2,&local_468);
      puVar2 = local_5b8;
      for (lVar4 = local_5c0; lVar4 != 0; lVar4 = lVar4 + -1) {
        uStack_5c8 = *puVar2;
        local_5d0 = (char **)0x12ba28;
        uVar3 = thunk_FUN_001f518c(uStack_5c8,&local_468,0x400);
        if ((uVar3 & 1) != 0) {
          local_5d0 = &local_468;
        }
        FUN_001bee38(auStack_5e0,"    @ 0x%08x (%s)\n");
        FUN_004562d0(param_2,auStack_5e0,&uStack_5c8,&local_5d0);
        puVar2 = puVar2 + 1;
      }
      FUN_00456318(&local_4e0);
    }
  }
  FUN_0023ec0c(auStack_480);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

