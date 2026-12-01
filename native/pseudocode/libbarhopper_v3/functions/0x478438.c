// rea decompile_all
// name: FUN_00478438
// address: 0x478438
// body: available
// range: 0x478438-0x478533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x478530 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478438(undefined8 *param_1,wchar_t *param_2,long *param_3,tm *param_4,undefined1 param_5,
                 char param_6)

{
  long lVar1;
  mbstate_t mVar2;
  __locale_t __dataset;
  size_t sVar3;
  long lVar4;
  char *local_c0;
  mbstate_t local_b8;
  char acStack_ac [100];
  long local_48;
  
  mVar2 = local_b8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_b8.__count._0_2_ = CONCAT11(param_5,0x25);
  local_b8.__count._0_3_ = CONCAT12(param_6,(undefined2)local_b8.__count);
  local_b8.__value = mVar2.__value;
  local_b8.__count = (int)(uint3)local_b8.__count;
  mVar2 = local_b8;
  if (param_6 != '\0') {
    local_b8.__count._1_1_ = param_6;
    local_b8.__count._0_1_ = 0x25;
    local_b8._3_5_ = mVar2._3_5_;
    local_b8.__count._2_1_ = param_5;
  }
  strftime_l(acStack_ac,100,(char *)&local_b8,param_4,(__locale_t)*param_1);
  local_b8.__count = 0;
  local_b8.__value.__wch = 0;
  lVar4 = *param_3;
  local_c0 = acStack_ac;
  __dataset = uselocale((__locale_t)*param_1);
                    /* try { // try from 004784c4 to 004784d7 has its CatchHandler @ 00478538 */
  sVar3 = mbsrtowcs(param_2,&local_c0,lVar4 - (long)param_2 >> 2,&local_b8);
  if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 004784e0 to 004784e7 has its CatchHandler @ 00478534 */
    uselocale(__dataset);
  }
  if (sVar3 == 0xffffffffffffffff) {
    FUN_00479e40("locale not supported");
  }
  else {
    *param_3 = (long)(param_2 + sVar3);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

