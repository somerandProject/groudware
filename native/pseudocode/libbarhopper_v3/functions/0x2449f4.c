// rea decompile_all
// name: FUN_002449f4
// address: 0x2449f4
// body: available
// range: 0x2449f4-0x244be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002449f4(long *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined8 *param_5,undefined8 *param_6,int *param_7)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  uint local_90 [4];
  ulong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar2 = (**(code **)(param_1[1] + 0x30))(param_1[1],1,param_7);
  if ((int)uVar2 == 0) {
    lVar9 = (long)*param_7;
    lVar10 = *(long *)(param_1[1] + 0x10);
    puVar8 = (undefined4 *)(lVar10 + lVar9 * 0x70);
    *puVar8 = param_3;
    puVar8[8] = 4;
    *(undefined8 *)(puVar8 + 6) = *param_6;
    lVar6 = param_1[1];
    pcVar11 = *(code **)(lVar6 + 0x20);
    uVar2 = FUN_004432c0(param_4);
    uVar2 = (*pcVar11)(lVar6,puVar8,uVar2);
    if ((int)uVar2 == 0) {
      puVar7 = (undefined8 *)(lVar10 + lVar9 * 0x70 + 8);
      memcpy((void *)*puVar7,(void *)*param_5,param_5[1] - (long)*param_5);
      local_70 = param_4 + 1;
      uStack_74 = *param_4;
      local_68 = *(undefined4 *)param_6;
      local_64 = *(undefined4 *)((long)param_6 + 4);
      local_78 = param_2;
      uVar1 = (**(code **)(param_1[2] + 0x18))();
      uVar2 = (**(code **)(*param_1 + 0x38))(param_1[5],&local_78);
      if ((int)uVar2 == 0) {
        local_90[0] = uVar1;
        FUN_001ca644(param_1 + 6,local_90);
        uVar2 = (**(code **)(*param_1 + 0x40))
                          (param_1[5],uVar1,*puVar7,*(undefined8 *)(lVar10 + lVar9 * 0x70 + 0x28));
        if ((int)uVar2 == 0) {
          return uVar2;
        }
        FUN_0024558c(local_90);
        lVar6 = param_1[1];
        pcVar11 = *(code **)(lVar6 + 0x28);
        uVar3 = (ulong)local_90 | 1;
        if ((local_90[0] & 1) != 0) {
          uVar3 = local_80;
        }
        pcVar5 = "setting new operand value";
        uVar4 = 0x617;
      }
      else {
        FUN_0024558c(local_90);
        lVar6 = param_1[1];
        pcVar11 = *(code **)(lVar6 + 0x28);
        uVar3 = (ulong)local_90 | 1;
        if ((local_90[0] & 1) != 0) {
          uVar3 = local_80;
        }
        pcVar5 = "adding operand";
        uVar4 = 0x60e;
      }
      (*pcVar11)(lVar6,"NN API returned error %s at line %d while %s.\n",uVar3,uVar4,pcVar5);
      *(int *)param_1[0xc] = (int)uVar2;
      FUN_00485e08(local_90);
      uVar2 = 1;
    }
  }
  return uVar2;
}

