// rea decompile_all
// name: FUN_002858ac
// address: 0x2858ac
// body: available
// range: 0x2858ac-0x285a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x285a54 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002858ac(int *param_1,long *param_2,long *param_3,undefined8 *param_4,int param_5,
                 int param_6,int param_7,int param_8,long *param_9)

{
  long lVar1;
  byte bVar2;
  undefined8 *local_218;
  long local_210;
  long local_208;
  long local_200;
  undefined8 *local_1f8;
  undefined8 *puStack_1f0;
  long local_1e8;
  long local_1e0;
  int local_1d8;
  int iStack_1d4;
  undefined4 local_1d0;
  int iStack_1cc;
  int local_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  undefined4 local_1b8;
  int iStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int local_1a8;
  int iStack_1a4;
  undefined8 local_1a0;
  byte local_198;
  undefined1 local_197;
  undefined8 local_194;
  undefined8 uStack_18c;
  undefined8 local_184;
  undefined8 uStack_17c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_17c = 0;
  local_184 = 0;
  uStack_18c = 0;
  local_194 = 0;
  local_1b0 = (int)param_2[3];
  iStack_1a4 = (int)param_2[2];
  local_30 = 1;
  local_200 = *param_2 + (long)local_1b0 * (long)param_5;
  iStack_1ac = (int)param_3[3];
  local_1e8 = *param_3 + (long)(iStack_1ac * param_6);
  bVar2 = (undefined8 *)*param_4 != (undefined8 *)0x0;
  local_218 = &local_194;
  if ((bool)bVar2) {
    local_218 = (undefined8 *)*param_4;
  }
  if (param_2[1] != 0) {
    bVar2 = bVar2 | 2;
    local_210 = param_2[1];
  }
  if (param_3[1] != 0) {
    bVar2 = bVar2 | 4;
    local_208 = param_3[1];
  }
  local_1c0 = param_7 + -8;
  iStack_1bc = param_8 + -8;
  local_1a8 = (int)param_9[2] << 2;
  local_1d8 = (int)param_2[4];
  iStack_1d4 = (int)param_3[4];
  local_198 = bVar2 | 0x20;
  if (*(char *)(param_4 + 1) != '\x01') {
    local_198 = bVar2;
  }
  iStack_1cc = local_1d8 * iStack_1a4 * iStack_1d4;
  local_1d0 = (undefined4)param_9[3];
  local_1f8 = &local_74;
  puStack_1f0 = &local_54;
  local_198 = local_198 | 0x10;
  uStack_6c = 0;
  local_74 = 0;
  uStack_5c = 0;
  uStack_64 = 0;
  uStack_4c = 0;
  local_54 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  local_1a0 = 0x7fffffff80000000;
  local_1b8 = (undefined4)param_9[1];
  iStack_1b4 = *(int *)((long)param_9 + 0xc);
  local_197 = 4;
  local_1e0 = *param_9 + (long)((int)param_9[2] * param_6) * 4 + (long)param_5 * 4;
  local_1c8 = param_5;
  iStack_1c4 = param_6;
  if ((*(char *)(param_4 + 1) == '\0') && (iStack_1b4 == 1)) {
    FUN_003d0f7c(&local_218);
  }
  else if (*param_1 == 2) {
    FUN_003d1460();
  }
  else if (*param_1 == 3) {
    FUN_003d0254();
  }
  else {
    FUN_003cf2d8(&local_218);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

