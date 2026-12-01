// rea decompile_all
// name: FUN_0023e3b0
// address: 0x23e3b0
// body: available
// range: 0x23e3b0-0x23e50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23e508 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e3b0(ulong *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  int *piVar6;
  ulong uVar7;
  byte local_f0 [8];
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  undefined *local_a8;
  undefined8 uStack_a0;
  byte *local_78;
  ulong uStack_70;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar7 = *param_2;
  if ((param_4 == 0) || (uVar7 == 0)) {
    *param_1 = uVar7;
    if ((uVar7 & 1) != 0) {
      piVar6 = (int *)(uVar7 - 1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = *piVar6 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  else {
    FUN_001aa10c(local_f0);
    pbVar4 = (byte *)FUN_0023e50c(param_2);
    uVar7 = (ulong)(*pbVar4 >> 1);
    if ((*pbVar4 & 1) != 0) {
      uVar7 = *(ulong *)(pbVar4 + 8);
    }
    if (uVar7 != 0) {
      pbVar4 = (byte *)FUN_0023e50c(param_2);
      uStack_70 = *(ulong *)(pbVar4 + 8);
      local_78 = *(byte **)(pbVar4 + 0x10);
      local_a8 = &DAT_001397e0;
      uStack_a0 = 2;
      if ((*pbVar4 & 1) == 0) {
        local_78 = pbVar4 + 1;
        uStack_70 = (ulong)(*pbVar4 >> 1);
      }
      local_d8 = param_3;
      uStack_d0 = param_4;
      FUN_00463e7c(local_f0,&local_78,&local_a8,&local_d8);
      param_3 = (ulong)local_f0 | 1;
      param_4 = (ulong)(local_f0[0] >> 1);
      if ((local_f0[0] & 1) != 0) {
        param_4 = local_e8;
        param_3 = uStack_e0;
      }
    }
    FUN_0023e540(&local_78,param_2,param_3,param_4);
    uVar5 = FUN_0045698c(param_2);
    FUN_0023e5c4(uVar5,&local_78);
    pbVar4 = local_78;
    local_78 = (byte *)0x36;
    *param_1 = (ulong)pbVar4;
    FUN_001ab3ac(0x36);
    FUN_001e7588();
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

