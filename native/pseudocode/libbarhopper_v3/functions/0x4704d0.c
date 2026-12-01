// rea decompile_all
// name: FUN_004704d0
// address: 0x4704d0
// body: available
// range: 0x4704d0-0x47067f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47067c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004704d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  long local_88;
  undefined8 *local_80;
  undefined1 *puStack_78;
  undefined8 local_70;
  undefined ***local_68;
  undefined8 **local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00466a34(&local_88);
  lVar3 = local_88;
  local_70 = 0;
  local_80 = &DAT_004c4c68;
  puStack_78 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_60 = &local_80;
    local_68 = (undefined ***)&local_60;
                    /* try { // try from 00470548 to 0047059b has its CatchHandler @ 00470680 */
    FUN_00485458(&DAT_004c4c68,&local_68,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar3 + 0x10);
  if (((long)DAT_004c4c70 - 1U < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) &&
     (plVar5 = *(long **)(lVar1 + ((long)DAT_004c4c70 - 1U) * 8), plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_001493d4,&DAT_001493f4,param_3);
    lVar3 = local_88;
    local_70 = 0;
    local_80 = &DAT_004c4cd8;
    puStack_78 = &LAB_0047ff74;
    if (DAT_004c4cd8 != -1) {
      local_60 = &local_80;
      local_68 = (undefined ***)&local_60;
                    /* try { // try from 004705c8 to 0047063b has its CatchHandler @ 00470684 */
      FUN_00485458(&DAT_004c4cd8,&local_68,&LAB_00484264);
    }
    lVar1 = *(long *)(lVar3 + 0x10);
    if (((long)DAT_004c4ce0 - 1U < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) &&
       (plVar5 = *(long **)(lVar1 + ((long)DAT_004c4ce0 - 1U) * 8), plVar5 != (long *)0x0)) {
      uVar4 = (**(code **)(*plVar5 + 0x18))(plVar5);
      *param_4 = uVar4;
      uVar4 = (**(code **)(*plVar5 + 0x20))(plVar5);
      *param_5 = uVar4;
      (**(code **)(*plVar5 + 0x28))(param_1,plVar5);
      FUN_004853c0(local_88);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_0047067c;
    }
  }
  else {
                    /* try { // try from 00470674 to 00470677 has its CatchHandler @ 00470680 */
    FUN_0045f8e4();
  }
                    /* try { // try from 00470678 to 0047067b has its CatchHandler @ 00470684 */
  FUN_0045f8e4();
LAB_0047067c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

