// rea decompile_all
// name: FUN_00288118
// address: 0x288118
// body: available
// range: 0x288118-0x288223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x288220 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288118(int param_1,long param_2,long param_3,undefined4 *param_4,undefined4 *param_5,
                 long param_6)

{
  long lVar1;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  int local_19c;
  undefined5 uStack_198;
  undefined1 local_190;
  undefined1 local_18f;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined1 auStack_138 [132];
  undefined8 local_b4;
  undefined8 local_ac;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_160 = *(undefined8 *)(param_2 + 8);
  uStack_158 = *(undefined8 *)(param_2 + 0x18);
  uStack_148 = *(undefined8 *)(param_2 + 0x28);
  local_150 = *(undefined8 *)(param_2 + 0x20);
  local_140 = *(undefined4 *)(param_2 + 0x30);
  local_188 = *(undefined8 *)(param_2 + 0x40);
  uStack_180 = *(undefined8 *)(param_2 + 0x50);
  uStack_170 = *(undefined8 *)(param_2 + 0x60);
  local_178 = *(undefined8 *)(param_2 + 0x58);
  local_168 = *(undefined4 *)(param_2 + 0x68);
  local_1a8 = *(undefined8 *)(param_6 + 8);
  uStack_198 = (undefined5)((ulong)*(undefined8 *)(param_6 + 0x15) >> 0x18);
  uStack_1a0 = (undefined4)*(undefined8 *)(param_6 + 0x10);
  local_19c = (int)((ulong)*(undefined8 *)(param_6 + 0x10) >> 0x20);
  local_190 = (undefined1)*(undefined4 *)(param_6 + 0x20);
  local_18f = *(undefined1 *)(param_6 + 0x24);
  local_ac = 0;
  local_b4 = 0;
  FUN_00288224(&local_160,&local_188,param_3,*param_4,param_4[1],*param_5,param_5[1],&local_1a8,
               auStack_138);
  if ((local_19c == 1) && (*(char *)(param_3 + 0x26) == '\0')) {
    FUN_003ce1b8(auStack_138);
  }
  else if (param_1 == 2) {
    FUN_003ce6dc();
  }
  else {
    FUN_003cd724(auStack_138);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

