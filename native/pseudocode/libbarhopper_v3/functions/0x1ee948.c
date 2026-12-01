// rea decompile_all
// name: FUN_001ee948
// address: 0x1ee948
// body: available
// range: 0x1ee948-0x1eea6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001eea28) */

void FUN_001ee948(ulong *param_1)

{
  char cVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  undefined **local_40;
  ulong *puStack_38;
  
  if (*param_1 == 0) {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    ClearExclusiveLocal();
  }
  iVar7 = 0x28;
  uVar4 = *param_1;
LAB_001ee990:
  while (uVar5 = uVar4, (uVar4 & 1) != 0) {
    if (iVar7 < 1) goto LAB_001ee9d4;
LAB_001eea08:
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      iVar7 = 0;
      uVar6 = (uint)uVar4;
      uVar5 = uVar4;
      goto joined_r0x001eea30;
    }
    FUN_001ee860();
    uVar4 = *param_1;
  }
  do {
    uVar4 = *param_1;
    if (uVar4 == uVar5) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = uVar5 | 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      ClearExclusiveLocal();
    }
    uVar5 = uVar4;
  } while ((uVar4 & 1) == 0);
  if (0 < iVar7) goto LAB_001eea08;
LAB_001ee9d4:
  uVar6 = (uint)uVar4;
  uVar5 = uVar4;
joined_r0x001eea30:
  if ((uVar6 >> 1 & 1) == 0) {
    uVar4 = *param_1;
    if (uVar4 != uVar5) {
      ClearExclusiveLocal();
      goto LAB_001ee990;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = uVar5 | 2;
      cVar1 = ExclusiveMonitorsStatus();
    }
    if (cVar1 != '\0') goto LAB_001ee990;
  }
  local_40 = &PTR_FUN_00493e58;
  puStack_38 = param_1;
  puVar3 = (ulong *)FUN_001efb58(&local_40,param_1);
  if (puVar3 == param_1) {
    return;
  }
  uVar4 = *param_1;
  iVar7 = 0x28;
  goto LAB_001ee990;
}

