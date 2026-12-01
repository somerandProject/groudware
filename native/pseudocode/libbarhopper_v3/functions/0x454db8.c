// rea decompile_all
// name: FUN_00454db8
// address: 0x454db8
// body: available
// range: 0x454db8-0x454f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x454f3c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454db8(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  byte local_198 [8];
  ulong local_190;
  ulong uStack_188;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  undefined8 local_150 [2];
  byte local_140 [8];
  ulong local_138;
  ulong uStack_130;
  char *local_128;
  undefined8 uStack_120;
  ulong local_f8;
  ulong uStack_f0;
  char *local_c8;
  undefined8 uStack_c0;
  undefined1 local_98 [3] [16];
  char *local_68;
  undefined8 uStack_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_004544cc(local_140);
  FUN_004540a0(param_1);
  FUN_004553f8();
  FUN_00454120(local_150,param_1);
  FUN_001aa10c(auStack_168);
  uVar3 = (ulong)(local_140[0] >> 1);
  uVar2 = (ulong)local_140 | 1;
  if ((local_140[0] & 1) != 0) {
    uVar3 = local_138;
    uVar2 = uStack_130;
  }
  uVar3 = FUN_00454af0(*(undefined8 *)(param_1 + 0x18),uVar2,uVar3,local_150[0],auStack_168);
  if ((uVar3 & 1) == 0) {
    local_68 = "Flag ";
    uStack_60 = 5;
    local_98[0] = FUN_004540fc(param_1);
    local_c8 = " (from ";
    uStack_c0 = 7;
    FUN_0045435c(local_198,param_1);
    uStack_f0 = (ulong)(local_198[0] >> 1);
    local_f8 = (ulong)local_198 | 1;
    if ((local_198[0] & 1) != 0) {
      uStack_f0 = local_190;
      local_f8 = uStack_188;
    }
    local_128 = "): string form of default value \'";
    uStack_120 = 0x21;
    FUN_00454f40(auStack_180,&local_68,local_98,&local_c8,&local_f8,&local_128,local_140,
                 "\' could not be parsed; error=",auStack_168);
    (*(code *)PTR_FUN_004a17f8)(2,"third_party/absl/flags/internal/flag.cc",0x268,auStack_180);
    FUN_00485e08(auStack_180);
    FUN_001d1cc8();
  }
  FUN_00485e08(auStack_168);
  FUN_0045455c(local_150);
  FUN_00455408();
  FUN_00485e08(local_140);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

