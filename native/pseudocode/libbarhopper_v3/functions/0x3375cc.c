// rea decompile_all
// name: FUN_003375cc
// address: 0x3375cc
// body: available
// range: 0x3375cc-0x337783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x337780 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003375cc(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,long param_5,
                 long param_6)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  undefined8 ****ppppuVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_c0 [2];
  undefined2 local_be;
  undefined2 local_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  uint local_88 [2];
  undefined8 ****local_80 [3];
  uint local_68 [2];
  undefined8 ****local_60 [3];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_003d9988(param_1,*(undefined4 *)(param_3 + 0x14),param_6,&uStack_8c,&local_90);
  auVar9 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 4),4);
  uStack_ac = auVar9._8_8_;
  local_b4 = auVar9._0_8_;
  local_a4 = uStack_8c;
  uStack_a0 = local_90;
  local_be = (undefined2)*param_4;
  local_bc = (undefined2)((ulong)*param_4 >> 0x20);
  if (param_5 == 0) {
    local_68[0] = 0;
    uVar7 = 0;
  }
  else {
    puVar8 = *(uint **)(param_5 + 0x10);
    uVar2 = *puVar8;
    local_68[0] = uVar2;
    if ((int)uVar2 < 6) {
      ppppuVar4 = local_60;
    }
    else {
      ppppuVar4 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_60[0] = ppppuVar4;
    }
    memcpy(ppppuVar4,puVar8 + 1,(long)(int)uVar2 << 2);
    uVar7 = *(undefined8 *)(param_5 + 8);
  }
  if (param_6 == 0) {
    uVar6 = 0;
    local_88[0] = 0;
  }
  else {
    puVar8 = *(uint **)(param_6 + 0x10);
    uVar2 = *puVar8;
    local_88[0] = uVar2;
    if ((int)uVar2 < 6) {
      ppppuVar4 = local_80;
    }
    else {
      ppppuVar4 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_80[0] = ppppuVar4;
    }
    memcpy(ppppuVar4,puVar8 + 1,(long)(int)uVar2 << 2);
    uVar6 = *(undefined8 *)(param_6 + 8);
  }
  uVar5 = FUN_003367e8(auStack_c0,local_68,uVar7,local_88,uVar6);
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 ****)0x0)) {
    free(local_60[0]);
  }
  bVar1 = (uVar5 & 1) == 0;
  if (bVar1) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/pooling.cc",
               0xed,
               "reference_integer_ops::AveragePool(op_params, GetTensorShape(input), GetTensorData<int16_t>(input), GetTensorShape(output), GetTensorData<int16_t>(output))"
              );
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}

