// rea decompile_all
// name: FUN_00285f8c
// address: 0x285f8c
// body: available
// range: 0x285f8c-0x28613b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x286138 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285f8c(int *param_1,long *param_2,long *param_3,undefined8 *param_4,int param_5,
                 int param_6,int param_7,int param_8,long *param_9)

{
  long lVar1;
  byte bVar2;
  undefined8 *local_128;
  long local_120;
  long local_118;
  long local_110;
  undefined8 *local_108;
  undefined8 *puStack_100;
  long local_f8;
  long local_f0;
  int local_e8;
  int iStack_e4;
  undefined4 local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  undefined4 local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  undefined8 local_b0;
  byte local_a8;
  undefined1 local_a7;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_9c = 0;
  local_a4 = 0;
  local_c0 = (int)param_2[3];
  iStack_b4 = (int)param_2[2];
  local_30 = 1;
  local_110 = *param_2 + (long)local_c0 * (long)param_5;
  iStack_bc = (int)param_3[3];
  local_f8 = *param_3 + (long)(iStack_bc * param_6);
  bVar2 = (undefined8 *)*param_4 != (undefined8 *)0x0;
  local_128 = &local_a4;
  if ((bool)bVar2) {
    local_128 = (undefined8 *)*param_4;
  }
  if (param_2[1] != 0) {
    bVar2 = bVar2 | 2;
    local_120 = param_2[1];
  }
  if (param_3[1] != 0) {
    bVar2 = bVar2 | 4;
    local_118 = param_3[1];
  }
  local_d0 = param_7 + -4;
  iStack_cc = param_8 + -4;
  local_b8 = (int)param_9[2] << 2;
  local_e8 = (int)param_2[4];
  iStack_e4 = (int)param_3[4];
  local_a8 = bVar2 | 0x20;
  if (*(char *)(param_4 + 1) != '\x01') {
    local_a8 = bVar2;
  }
  iStack_dc = local_e8 * iStack_b4 * iStack_e4;
  local_e0 = (undefined4)param_9[3];
  local_108 = &local_54;
  puStack_100 = &local_44;
  local_a8 = local_a8 | 0x10;
  uStack_4c = 0;
  local_54 = 0;
  uStack_3c = 0;
  local_44 = 0;
  local_b0 = 0x7fffffff80000000;
  local_c8 = (undefined4)param_9[1];
  iStack_c4 = *(int *)((long)param_9 + 0xc);
  local_a7 = 4;
  local_f0 = *param_9 + (long)((int)param_9[2] * param_6) * 4 + (long)param_5 * 4;
  local_d8 = param_5;
  iStack_d4 = param_6;
  if ((*(char *)(param_4 + 1) == '\0') && (iStack_c4 == 1)) {
    FUN_003ce1b8(&local_128);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else if (*param_1 == 2) {
    FUN_003ce6dc();
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    FUN_003cd724(&local_128);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

