// rea decompile_all
// name: FUN_0020b578
// address: 0x20b578
// body: available
// range: 0x20b578-0x20b7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b578(long *param_1,ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long *local_50;
  undefined8 local_38;
  
  uVar4 = param_1[4];
  if (param_1[2] - param_1[1] == 0) {
    param_2 = param_2 + 1;
  }
  uVar2 = param_2 >> 9;
  bVar1 = (param_2 & 0x1ff) != 0;
  uVar6 = uVar2;
  if (bVar1) {
    uVar6 = uVar2 + 1;
  }
  uVar7 = uVar6;
  if (uVar4 >> 9 <= uVar6) {
    uVar7 = uVar4 >> 9;
  }
  uVar6 = uVar6 - uVar7;
  if (uVar6 == 0) {
    param_1[4] = uVar4 + uVar7 * -0x200;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      local_70 = *(long *)param_1[1];
      param_1[1] = (long)((long *)param_1[1] + 1);
      FUN_0020b7fc(param_1,&local_70);
    }
  }
  else {
    lVar5 = param_1[2] - param_1[1] >> 3;
    if ((ulong)((param_1[3] - *param_1 >> 3) - lVar5) < uVar6) {
      uVar2 = param_1[3] - *param_1 >> 2;
      uVar4 = uVar6 + lVar5;
      if (uVar6 + lVar5 <= uVar2) {
        uVar4 = uVar2;
      }
      local_50 = param_1 + 3;
      if (uVar4 == 0) {
        local_70 = 0;
      }
      else {
        local_70 = FUN_001ad2e4(local_50,uVar4);
      }
      lVar8 = uVar7 * -0x200;
      lStack_68 = local_70 + (lVar5 - uVar7) * 8;
      lStack_58 = local_70 + uVar4 * 8;
      local_60 = lStack_68;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        local_38 = FUN_004855e0(0x1000);
        FUN_0020ba00(&local_70,&local_38);
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        FUN_0020ba00(&local_70,param_1[1]);
        param_1[1] = param_1[1] + 8;
      }
      lVar5 = param_1[2];
      while (lVar5 != param_1[1]) {
        lVar5 = lVar5 + -8;
        FUN_0020baf8(&local_70,lVar5);
      }
      lVar3 = *param_1;
      lVar10 = param_1[3];
      lVar9 = param_1[2];
      param_1[1] = lStack_68;
      *param_1 = local_70;
      param_1[3] = lStack_58;
      param_1[2] = local_60;
      param_1[4] = param_1[4] + lVar8;
      local_70 = lVar3;
      lStack_68 = lVar5;
      local_60 = lVar9;
      lStack_58 = lVar10;
      FUN_001adcec(&local_70);
    }
    else {
      lVar5 = uVar2 + bVar1;
      lVar8 = lVar5 * 0x200;
      while ((uVar6 != 0 && (param_1[3] != param_1[2]))) {
        local_70 = FUN_004855e0(0x1000);
        FUN_0020b7fc(param_1,&local_70);
        uVar6 = uVar6 - 1;
        lVar5 = lVar5 + -1;
        lVar8 = lVar8 + -0x200;
      }
      uVar4 = 0;
      while (uVar6 != uVar4) {
        local_70 = FUN_004855e0(0x1000);
        FUN_0020b8f4(param_1,&local_70);
        uVar4 = uVar4 + 1;
        lVar3 = 0x1ff;
        if (param_1[2] - param_1[1] != 8) {
          lVar3 = 0x200;
        }
        param_1[4] = lVar3 + param_1[4];
      }
      param_1[4] = param_1[4] - lVar8;
      for (; lVar5 != 0; lVar5 = lVar5 + -1) {
        local_70 = *(long *)param_1[1];
        param_1[1] = (long)((long *)param_1[1] + 1);
        FUN_0020b7fc(param_1,&local_70);
      }
    }
  }
  return;
}

