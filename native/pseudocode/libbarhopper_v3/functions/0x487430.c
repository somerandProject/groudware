// rea decompile_all
// name: FUN_00487430
// address: 0x487430
// body: available
// range: 0x487430-0x48760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48760c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00487430(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  undefined8 *puVar6;
  byte *__nptr;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_80[0] = 8;
  local_80[1] = 0x73;
  local_80[2] = 0x74;
  local_80[3] = 0x6f;
  local_80[4] = 0x69;
  local_80[5] = 0;
  local_68 = (char *)0x0;
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  uVar5 = strtol((char *)__nptr,&local_68,param_3);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  if (iVar2 == 0x22) {
                    /* try { // try from 0048751c to 0048752f has its CatchHandler @ 00487660 */
    FUN_001e2718(auStack_60,local_80,": out of range");
    puVar6 = (undefined8 *)FUN_00488af0(0x10);
                    /* try { // try from 0048753c to 00487543 has its CatchHandler @ 00487628 */
    FUN_00485878(puVar6,auStack_60);
    *puVar6 = &PTR_FUN_0049abb8;
                    /* try { // try from 00487554 to 0048756b has its CatchHandler @ 00487620 */
    FUN_00488b68(puVar6,&PTR_PTR_0049abd0,FUN_0048b8ec);
LAB_0048756c:
                    /* try { // try from 0048756c to 0048757f has its CatchHandler @ 00487660 */
    FUN_001e2718(auStack_60,local_80,": no conversion");
    puVar6 = (undefined8 *)FUN_00488af0(0x10);
                    /* try { // try from 0048758c to 00487593 has its CatchHandler @ 0048761c */
    FUN_00485878(puVar6,auStack_60);
    *puVar6 = &PTR_FUN_0049ab38;
                    /* try { // try from 004875a4 to 004875bb has its CatchHandler @ 00487618 */
    FUN_00488b68(puVar6,&PTR_PTR_0049ab50,FUN_0048b8ec);
  }
  else {
    if ((long)local_68 - (long)__nptr == 0) goto LAB_0048756c;
    if (param_2 != (long *)0x0) {
      *param_2 = (long)local_68 - (long)__nptr;
    }
    if (uVar5 == (long)(int)uVar5) {
      if ((local_80[0] & 1) != 0) {
        free(local_70);
      }
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return uVar5 & 0xffffffff;
      }
      goto LAB_0048760c;
    }
  }
                    /* try { // try from 004875bc to 004875cf has its CatchHandler @ 00487660 */
  FUN_001e2718(auStack_60,local_80,": out of range");
  puVar6 = (undefined8 *)FUN_00488af0(0x10);
                    /* try { // try from 004875dc to 004875e3 has its CatchHandler @ 00487614 */
  FUN_00485878(puVar6,auStack_60);
  *puVar6 = &PTR_FUN_0049abb8;
                    /* try { // try from 004875f4 to 0048760b has its CatchHandler @ 00487610 */
  FUN_00488b68(puVar6,&PTR_PTR_0049abd0,FUN_0048b8ec);
LAB_0048760c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

