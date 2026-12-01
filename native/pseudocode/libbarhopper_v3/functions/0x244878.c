// rea decompile_all
// name: FUN_00244878
// address: 0x244878
// body: available
// range: 0x244878-0x24499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00244878(undefined8 param_1,undefined8 param_2,int param_3,ulong param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined1 auVar8 [12];
  int local_54;
  
  auVar8 = FUN_00229220();
  plVar2 = auVar8._0_8_;
  local_54 = -1;
  (**(code **)(*plVar2 + 0x30))(*plVar2,1,&local_54);
  lVar6 = (long)local_54;
  lVar5 = *(long *)(*plVar2 + 0x10);
  iVar1 = *(int *)(lVar5 + (long)auVar8._8_4_ * 0x70);
  puVar4 = (undefined4 *)(lVar5 + lVar6 * 0x70);
  uVar7 = 1;
  if (iVar1 != 1) {
    uVar7 = 2;
  }
  *puVar4 = uVar7;
  lVar3 = FUN_00443298(1);
  *(int *)(lVar3 + 4) = (int)param_4;
  puVar4[8] = 4;
  (**(code **)(*plVar2 + 0x20))(*plVar2,puVar4,lVar3);
  if (iVar1 == 1) {
    lVar5 = lVar5 + lVar6 * 0x70;
    memset(*(void **)(lVar5 + 8),0,
           -((param_4 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2);
    FUN_002449c4(plVar2[1],*(undefined8 *)(lVar5 + 8),param_4 & 0xffffffff);
  }
  else {
    lVar5 = lVar5 + lVar6 * 0x70;
    memset(*(void **)(lVar5 + 8),0,
           -((param_4 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2);
    *(float *)(lVar5 + 0x18) =
         *(float *)(*(long *)(*plVar2 + 0x10) + (long)auVar8._8_4_ * 0x70 + 0x18) *
         *(float *)(*(long *)(*plVar2 + 0x10) + (long)param_3 * 0x70 + 0x18);
    FUN_0024aea4(plVar2[1],*(undefined8 *)(lVar5 + 8),param_4 & 0xffffffff,0);
  }
  FUN_001c0b54();
  return;
}

