// rea decompile_all
// name: FUN_0045498c
// address: 0x45498c
// body: available
// range: 0x45498c-0x454aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x454aec to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045498c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_198 [24];
  undefined1 auStack_180 [16];
  byte local_170 [8];
  ulong local_168;
  undefined8 local_158;
  undefined8 local_150;
  undefined *local_148;
  undefined8 uStack_140;
  undefined1 local_118 [3] [16];
  char *local_e8;
  undefined8 uStack_e0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char *local_88;
  undefined8 uStack_80;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00454120(&local_158);
  FUN_001aa10c(local_170);
  uVar3 = local_158;
  uVar4 = FUN_00454af0(*(undefined8 *)(param_2 + 0x18),param_3,param_4,local_158,local_170);
  if ((uVar4 & 1) == 0) {
    uVar4 = (ulong)(local_170[0] >> 1);
    if ((local_170[0] & 1) != 0) {
      uVar4 = local_168;
    }
    puVar1 = &DAT_0013724d;
    if (uVar4 != 0) {
      puVar1 = &DAT_001397e0;
    }
    FUN_001aae5c(auStack_180,puVar1);
    local_88 = "Illegal value \'";
    uStack_80 = 0xf;
    local_e8 = "\' specified for flag \'";
    uStack_e0 = 0x16;
    local_b8 = param_3;
    uStack_b0 = param_4;
    local_118[0] = FUN_004540fc(param_2);
    local_148 = &DAT_0012c85a;
    uStack_140 = 1;
    FUN_00454b28(auStack_198,&local_88,&local_b8,&local_e8,local_118,&local_148,auStack_180,
                 local_170);
    FUN_001bc7d0(param_5,auStack_198);
    FUN_001d1cc8();
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_158 = 0;
    *param_1 = uVar3;
    param_1[1] = local_150;
  }
  FUN_00485e08(local_170);
  FUN_0045455c(&local_158);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

