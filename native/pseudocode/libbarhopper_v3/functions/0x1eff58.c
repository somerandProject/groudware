// rea decompile_all
// name: FUN_001eff58
// address: 0x1eff58
// body: available
// range: 0x1eff58-0x1f009f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eff58(undefined8 *param_1,long param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = (ulong)(param_2 * -0x61c8864680b583eb) >> 0x36;
  uVar6 = (ulong)(param_3 * -0x61c8864680b583eb) >> 0x36;
  if (uVar5 == uVar6) {
    plVar3 = (long *)(&DAT_004a5970 + uVar5 * 0x18);
    plVar4 = plVar3;
    if (*plVar3 == 0) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      goto joined_r0x001f0084;
    }
LAB_001f0040:
    ClearExclusiveLocal();
  }
  else {
    if (uVar5 < uVar6) {
      plVar3 = (long *)(&DAT_004a5970 + uVar5 * 0x18);
      plVar4 = (long *)(&DAT_004a5970 + uVar6 * 0x18);
      if (*plVar3 == 0) {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar2) {
          *plVar3 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 != '\0') goto LAB_001f000c;
      }
      else {
        ClearExclusiveLocal();
LAB_001f000c:
        FUN_001ef6fc(plVar3);
      }
      uVar5 = uVar6;
      if (*plVar4 != 0) goto LAB_001f0040;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    }
    else {
      plVar4 = (long *)(&DAT_004a5970 + uVar6 * 0x18);
      plVar3 = (long *)(&DAT_004a5970 + uVar5 * 0x18);
      if (*plVar4 == 0) {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar2) {
          *plVar4 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 != '\0') goto LAB_001f0030;
      }
      else {
        ClearExclusiveLocal();
LAB_001f0030:
        FUN_001ef6fc(plVar4);
      }
      if (*plVar3 != 0) goto LAB_001f0040;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    }
joined_r0x001f0084:
    if (cVar1 == '\0') {
      *param_1 = plVar3;
      param_1[1] = plVar4;
      return;
    }
  }
  FUN_001ef6fc(&DAT_004a5970 + uVar5 * 0x18);
  *param_1 = plVar3;
  param_1[1] = plVar4;
  return;
}

