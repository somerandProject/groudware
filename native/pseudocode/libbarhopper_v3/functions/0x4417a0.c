// rea decompile_all
// name: FUN_004417a0
// address: 0x4417a0
// body: available
// range: 0x4417a0-0x4418eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004417a0(int *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  *param_4 = 0;
  uVar2 = FUN_004418ec();
  uVar7 = (ulong)uVar2;
  puVar5 = (ushort *)((long)param_1 - (long)*param_1);
  if ((*puVar5 < 9) || ((ulong)puVar5[4] == 0)) {
    uVar6 = 1;
  }
  else {
    uVar6 = *(undefined4 *)((long)param_1 + (ulong)puVar5[4]);
  }
  if ((int)uVar2 < 0x97) {
    if (uVar2 == 0x20) {
      if ((6 < *puVar5) && ((ulong)puVar5[3] != 0)) {
        puVar1 = (uint *)((long)param_1 + (ulong)puVar5[3]);
        lVar3 = (**(code **)(*param_2 + 8))(param_2,(long)puVar1 + (ulong)*puVar1 + 4,uVar6);
        *param_4 = lVar3;
        return lVar3 == 0;
      }
      FUN_0044194c(param_3,"Operator with CUSTOM builtin_code has no custom_code.\n");
    }
    else {
      lVar3 = (**(code **)*param_2)(param_2,uVar7,uVar6);
      *param_4 = lVar3;
      if (lVar3 != 0) {
        return false;
      }
      if (uVar2 < 0x97) {
        puVar4 = (&PTR_DAT_00496cd8)[uVar7];
      }
      else {
        puVar4 = &DAT_0013724d;
      }
      FUN_0044194c(param_3,
                   "Didn\'t find op for builtin opcode \'%s\' version \'%d\'. An older version of this builtin might be supported. Are you using an old TFLite binary with a newer model?\n"
                   ,puVar4,uVar6);
    }
  }
  else {
    FUN_0044194c(param_3,
                 "Op builtin_code out of range: %d. Are you using old TFLite binary with newer model?"
                 ,uVar7);
  }
  return true;
}

