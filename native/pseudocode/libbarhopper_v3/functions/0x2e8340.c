// rea decompile_all
// name: FUN_002e8340
// address: 0x2e8340
// body: available
// range: 0x2e8340-0x2e865b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e8658 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e8340(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 local_130 [2];
  undefined2 local_12e;
  undefined2 local_12c;
  undefined2 local_126;
  undefined2 local_124;
  undefined2 local_122;
  undefined2 local_120;
  undefined2 local_11e;
  int local_11c;
  int iStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  undefined8 local_108;
  uint local_e8 [2];
  undefined8 ****local_e0 [3];
  uint local_c8 [2];
  undefined8 ****local_c0 [3];
  uint local_a8 [2];
  undefined8 ****local_a0 [3];
  uint local_88 [2];
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_114 = *(undefined4 *)(param_8 + 0x1c);
  local_130[0] = 1;
  local_11c = -*(int *)(param_5 + 0x1c);
  local_12e = (undefined2)*param_4;
  local_12c = (undefined2)((ulong)*param_4 >> 0x20);
  local_126 = (undefined2)*(undefined8 *)(param_3 + 4);
  local_124 = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  iStack_118 = -*(int *)(param_6 + 0x1c);
  local_122 = (undefined2)*(undefined8 *)(param_3 + 0x14);
  local_120 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
  uStack_110 = *(undefined4 *)(param_4 + 2);
  local_10c = -*(int *)((long)param_4 + 0x14);
  local_108 = param_4[3];
  puVar12 = *(uint **)(param_5 + 0x10);
  uVar1 = puVar12[4];
  if (uVar1 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x124,
               "num_input_channels != 0");
  }
  else {
    puVar11 = *(uint **)(param_6 + 0x10);
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = (int)puVar11[4] / (int)uVar1;
    }
    iVar2 = puVar11[4] - iVar3 * uVar1;
    if (iVar2 == 0) {
      local_11e = (undefined2)iVar3;
      uVar1 = *puVar12;
      local_88[0] = uVar1;
      if ((int)uVar1 < 6) {
        ppppuVar6 = local_80;
      }
      else {
        ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80[0] = ppppuVar6;
      }
      memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar1 << 2);
      uVar5 = *(undefined8 *)(param_5 + 8);
      uVar1 = *puVar11;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        ppppuVar6 = local_a0;
      }
      else {
        ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = ppppuVar6;
      }
      memcpy(ppppuVar6,puVar11 + 1,(long)(int)uVar1 << 2);
      uVar10 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) {
        local_c8[0] = 0;
        uVar9 = 0;
      }
      else {
        puVar12 = *(uint **)(param_7 + 0x10);
        uVar1 = *puVar12;
        local_c8[0] = uVar1;
        if ((int)uVar1 < 6) {
          ppppuVar6 = local_c0;
        }
        else {
          ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_c0[0] = ppppuVar6;
        }
        memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar1 << 2);
        uVar9 = *(undefined8 *)(param_7 + 8);
      }
      puVar12 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar12;
      local_e8[0] = uVar1;
      if ((int)uVar1 < 6) {
        ppppuVar6 = local_e0;
      }
      else {
        ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_e0[0] = ppppuVar6;
      }
      memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar1 << 2);
      uVar8 = *(undefined8 *)(param_8 + 8);
      uVar7 = FUN_003cd23c(param_1);
      FUN_002d2840(local_130,local_88,uVar5,local_a8,uVar10,local_c8,uVar9,local_e8,uVar8,uVar7);
      if ((5 < (int)local_e8[0]) && (local_e0[0] != (undefined8 ****)0x0)) {
        free(local_e0[0]);
      }
      if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 ****)0x0)) {
        free(local_c0[0]);
      }
      if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ****)0x0)) {
        free(local_a0[0]);
      }
      if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ****)0x0)) {
        free(local_80[0]);
      }
      uVar5 = 0;
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_002e8658;
    }
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x125,
               "num_filter_channels % num_input_channels",&DAT_0012d22d,iVar2,0);
  }
  uVar5 = 1;
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_002e8658:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

