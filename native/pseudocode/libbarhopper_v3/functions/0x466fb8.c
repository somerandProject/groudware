// rea decompile_all
// name: FUN_00466fb8
// address: 0x466fb8
// body: available
// range: 0x466fb8-0x46715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x467158 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00466fb8(long *param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 local_70 [8];
  long *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_70[0] = 0;
  lVar7 = *param_1;
  local_68 = param_1;
  if (*(int *)((long)param_1 + *(long *)(lVar7 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_1 + *(long *)(lVar7 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00467010 to 00467013 has its CatchHandler @ 00467160 */
      FUN_004668e8();
      lVar7 = *param_1;
    }
    local_70[0] = 1;
    uVar2 = *(uint *)((long)param_1 + *(long *)(lVar7 + -0x18) + 8);
    FUN_0047fe5c(auStack_60,(long)param_1 + *(long *)(lVar7 + -0x18) + 0x30);
                    /* try { // try from 00467038 to 00467047 has its CatchHandler @ 00467174 */
    plVar5 = (long *)FUN_0047fe7c(auStack_60,&DAT_004c4b20);
    FUN_0047fe70(auStack_60);
    lVar7 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar4 = *(uint *)(lVar7 + 0x90);
    uVar8 = *(undefined8 *)(lVar7 + 0x28);
    if (uVar4 == 0xffffffff) {
      FUN_0047fe5c(auStack_60,lVar7 + 0x30);
                    /* try { // try from 0046707c to 0046709b has its CatchHandler @ 00467168 */
      plVar6 = (long *)FUN_0047fe7c(auStack_60,&DAT_004c4c78);
      uVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,0x20);
      FUN_0047fe70(auStack_60);
      uVar4 = uVar4 & 0xff;
      *(uint *)(lVar7 + 0x90) = uVar4;
    }
    uVar2 = uVar2 & 0x4a;
    uVar1 = (ulong)param_2;
    if (uVar2 != 8 && uVar2 != 0x40) {
      uVar1 = (long)(int)param_2;
    }
                    /* try { // try from 004670d8 to 004670e7 has its CatchHandler @ 0046716c */
    lVar7 = (**(code **)(*plVar5 + 0x20))(plVar5,uVar8,lVar7,uVar4,uVar1);
    if (lVar7 == 0) {
      lVar7 = *(long *)(*param_1 + -0x18);
      uVar4 = *(uint *)((long)param_1 + lVar7 + 0x20) | 5;
      *(uint *)((long)param_1 + lVar7 + 0x20) = uVar4;
      if ((*(uint *)((long)param_1 + lVar7 + 0x24) & uVar4) != 0) {
                    /* try { // try from 0046714c to 00467157 has its CatchHandler @ 0046715c */
        FUN_004680e4("ios_base::clear");
        goto LAB_00467158;
      }
    }
  }
  FUN_00466d04(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
LAB_00467158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

