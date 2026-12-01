// rea decompile_all
// name: FUN_002e7798
// address: 0x2e7798
// body: available
// range: 0x2e7798-0x2e7acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e7acc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7798(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  ulong uVar8;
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
  undefined4 local_100;
  undefined4 uStack_fc;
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
  uVar3 = *(int *)(param_3 + 0x10) - 1;
  if (uVar3 < 3) {
    uVar8 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    local_100 = *(undefined4 *)(&DAT_00146540 + uVar8);
    uStack_fc = *(undefined4 *)(&DAT_0014654c + uVar8);
  }
  else {
    uStack_fc = 0x7f7fffff;
    local_100 = 0xff7fffff;
  }
  local_130[0] = 1;
  local_12e = (undefined2)*param_4;
  local_12c = (undefined2)((ulong)*param_4 >> 0x20);
  local_126 = (undefined2)*(undefined8 *)(param_3 + 4);
  local_124 = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  local_122 = (undefined2)*(undefined8 *)(param_3 + 0x14);
  local_120 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
  puVar12 = *(uint **)(param_5 + 0x10);
  uVar3 = puVar12[4];
  if (uVar3 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x124,
               "num_input_channels != 0");
  }
  else {
    puVar11 = *(uint **)(param_6 + 0x10);
    iVar2 = 0;
    if (uVar3 != 0) {
      iVar2 = (int)puVar11[4] / (int)uVar3;
    }
    iVar1 = puVar11[4] - iVar2 * uVar3;
    if (iVar1 == 0) {
      local_11e = (undefined2)iVar2;
      uVar3 = *puVar12;
      local_88[0] = uVar3;
      if ((int)uVar3 < 6) {
        ppppuVar6 = local_80;
      }
      else {
        ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
        local_80[0] = ppppuVar6;
      }
      memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar3 << 2);
      uVar5 = *(undefined8 *)(param_5 + 8);
      uVar3 = *puVar11;
      local_a8[0] = uVar3;
      if ((int)uVar3 < 6) {
        ppppuVar6 = local_a0;
      }
      else {
        ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
        local_a0[0] = ppppuVar6;
      }
      memcpy(ppppuVar6,puVar11 + 1,(long)(int)uVar3 << 2);
      uVar10 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) {
        local_c8[0] = 0;
        uVar9 = 0;
        uVar7 = 0;
        if (param_8 != 0) goto LAB_002e79e4;
LAB_002e79bc:
        local_e8[0] = 0;
      }
      else {
        puVar12 = *(uint **)(param_7 + 0x10);
        uVar3 = *puVar12;
        local_c8[0] = uVar3;
        if ((int)uVar3 < 6) {
          ppppuVar6 = local_c0;
        }
        else {
          ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
          local_c0[0] = ppppuVar6;
        }
        memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar3 << 2);
        uVar9 = *(undefined8 *)(param_7 + 8);
        uVar7 = uVar9;
        if (param_8 == 0) goto LAB_002e79bc;
LAB_002e79e4:
        puVar12 = *(uint **)(param_8 + 0x10);
        uVar3 = *puVar12;
        local_e8[0] = uVar3;
        if ((int)uVar3 < 6) {
          ppppuVar6 = local_e0;
        }
        else {
          ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
          local_e0[0] = ppppuVar6;
        }
        memcpy(ppppuVar6,puVar12 + 1,(long)(int)uVar3 << 2);
        param_8 = *(long *)(param_8 + 8);
        uVar9 = uVar7;
      }
      uVar7 = FUN_003cd23c(param_1);
      FUN_002c79f0(local_130,local_88,uVar5,local_a8,uVar10,local_c8,uVar9,local_e8,param_8,uVar7);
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
      goto LAB_002e7acc;
    }
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x125,
               "num_filter_channels % num_input_channels",&DAT_0012d22d,iVar1,0);
  }
  uVar5 = 1;
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_002e7acc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

