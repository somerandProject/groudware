// rea decompile_all
// name: FUN_00200a40
// address: 0x200a40
// body: available
// range: 0x200a40-0x200b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00200a40(long param_1)

{
  long *plVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined **local_60;
  long local_58;
  uint *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  lVar8 = *(long *)(param_1 + 0x18);
  lVar9 = *(long *)(param_1 + 8);
  lVar4 = FUN_00204e78(param_1 + 0x20);
  local_48 = 0;
  uStack_40 = 0;
  local_58 = -1;
  local_50 = (uint *)0x0;
  local_30 = 0;
  local_38 = 0xffffffff;
  local_60 = &PTR_FUN_00493f40;
  lVar4 = (lVar8 - lVar9) + lVar4 + *(long *)(param_1 + 0x30) * 0x10 + 0x50;
  local_28 = 0xffffffff;
  FUN_001f52d8(&local_60,param_1,0);
  while (puVar3 = local_50, local_58 != -1) {
    uVar5 = FUN_002037c8(local_50);
    lVar8 = 0;
    lVar4 = lVar4 + (uVar5 & 0xffffffff) * 0x10;
    while (((ulong)*puVar3 & 0xffffff) * 0x10 != lVar8) {
      puVar7 = puVar3 + 2;
      if ((char)puVar3[1] == '\0') {
        puVar7 = *(uint **)(puVar3 + 2);
      }
      uVar2 = *(uint *)((long)puVar7 + lVar8 + 4);
      lVar8 = lVar8 + 0x10;
      lVar9 = 0;
      if (5 < uVar2) {
        lVar9 = ((ulong)uVar2 & 0xfffffffe) << 1;
      }
      lVar4 = lVar9 + lVar4;
    }
    FUN_0020519c();
  }
  plVar6 = *(long **)(param_1 + 0x40);
  if (plVar6 != (long *)0x0) {
    lVar8 = *plVar6;
    lVar4 = ((lVar4 + plVar6[2]) - lVar8) + 0x18;
    for (lVar9 = plVar6[1] - lVar8; lVar9 != 0; lVar9 = lVar9 + -0x20) {
      plVar6 = (long *)(lVar8 + 0x18);
      plVar1 = (long *)(lVar8 + 8);
      lVar8 = lVar8 + 0x20;
      lVar4 = (lVar4 + *plVar6) - *plVar1;
    }
  }
  return lVar4;
}

