// rea decompile_all
// name: FUN_003172dc
// address: 0x3172dc
// body: available
// range: 0x3172dc-0x31749b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x317498 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003172dc(int *param_1,ulong param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined8 ***__ptr;
  undefined8 ***pppuVar8;
  undefined8 ***__dest;
  uint *in_x6;
  uint *in_stack_00000000;
  uint in_stack_00000008;
  undefined8 ***local_b0 [3];
  uint local_98;
  undefined8 ***local_90 [3];
  uint local_78;
  undefined8 ***local_70 [3];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar2 = *in_x6;
  iVar3 = *param_1;
  local_98 = uVar2;
  if ((int)uVar2 < 6) {
    pppuVar8 = local_90;
  }
  else {
    pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar2 << 2);
    local_90[0] = pppuVar8;
  }
  puVar1 = *(uint **)(in_x6 + 2);
  if ((int)uVar2 < 6) {
    puVar1 = in_x6 + 2;
  }
  memcpy(pppuVar8,puVar1,(long)(int)uVar2 << 2);
  uVar4 = *in_stack_00000000;
  if ((int)uVar4 < 6) {
    pppuVar8 = local_b0;
  }
  else {
    pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar4 << 2);
    local_b0[0] = pppuVar8;
  }
  puVar1 = *(uint **)(in_stack_00000000 + 2);
  if ((int)uVar4 < 6) {
    puVar1 = in_stack_00000000 + 2;
  }
  memcpy(pppuVar8,puVar1,(long)(int)uVar4 << 2);
  pppuVar8 = local_b0;
  local_78 = uVar4;
  if ((int)uVar4 < 6) {
    __dest = local_70;
    __ptr = local_b0[0];
  }
  else {
    __dest = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar4 << 2);
    pppuVar8 = local_b0[0];
    __ptr = local_b0[0];
    local_70[0] = __dest;
  }
  local_b0[0] = __ptr;
  memcpy(__dest,pppuVar8,(long)(int)uVar4 << 2);
  pppuVar8 = local_70[0];
  if ((int)uVar4 < 6) {
    pppuVar8 = local_70;
  }
  piVar7 = *(int **)(param_1 + 2);
  if (iVar3 < 6) {
    piVar7 = param_1 + 2;
  }
  iVar5 = *(int *)((long)piVar7 +
                  (-((param_2 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 |
                  (param_2 & 0xffffffff) << 2));
  iVar3 = *(int *)((long)pppuVar8 +
                  (-(ulong)(in_stack_00000008 >> 0x1f) & 0xfffffffc00000000 |
                  (ulong)in_stack_00000008 << 2));
  if ((local_70[0] != (undefined8 ***)0x0) && (5 < (int)uVar4)) {
    free(local_70[0]);
  }
  if (__ptr != (undefined8 ***)0x0 && 5 < (int)uVar4) {
    free(__ptr);
  }
  if ((5 < (int)uVar2) && (local_90[0] != (undefined8 ***)0x0)) {
    free(local_90[0]);
  }
  if (iVar5 <= iVar3) {
    iVar3 = iVar5;
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}

