// rea decompile_all
// name: FUN_0045969c
// address: 0x45969c
// body: available
// range: 0x45969c-0x4597df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4597dc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045969c(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long local_488;
  long local_480;
  long local_478;
  long local_470;
  undefined1 auStack_468 [8];
  long local_460;
  long local_458;
  long lStack_450;
  long local_440;
  undefined1 auStack_3c8 [384];
  long local_248;
  long local_240;
  long local_230;
  undefined1 auStack_1b8 [384];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0044e448(&local_248,param_1);
  FUN_0044e448(&local_458,param_2);
  local_470 = 0;
  if (local_230 != 0) {
    local_470 = local_240;
  }
  local_478 = 0;
  if (local_230 != 0) {
    local_478 = local_248;
  }
  local_480 = 0;
  if (local_440 != 0) {
    local_480 = lStack_450;
  }
  local_488 = 0;
  if (local_440 != 0) {
    local_488 = local_458;
  }
  local_478 = local_478 + param_3;
  local_470 = local_470 - param_3;
  local_460 = param_4 - param_3;
  local_488 = local_488 + param_3;
  local_480 = local_480 - param_3;
  while ((uVar3 = FUN_004597e0(auStack_468,&local_248,&local_478), (uVar3 & 1) != 0 &&
         (uVar3 = FUN_004597e0(auStack_468,&local_458,&local_488), (uVar3 & 1) != 0))) {
    uVar2 = FUN_00459628(&local_478,&local_488,&local_460);
    uVar4 = 0;
    if (local_460 != 0) {
      uVar4 = (uint)param_4;
    }
    if (uVar2 != 0) {
      uVar4 = uVar2;
    }
    param_4 = (ulong)uVar4;
    if ((uVar2 != 0) || (local_460 == 0)) goto LAB_0045979c;
  }
  param_4 = (ulong)((uint)(local_480 == 0) - (uint)(local_470 == 0));
LAB_0045979c:
  FUN_001f9854(auStack_3c8);
  FUN_001f9854(auStack_1b8);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_4;
}

