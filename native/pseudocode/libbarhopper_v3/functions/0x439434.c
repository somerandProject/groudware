// rea decompile_all
// name: FUN_00439434
// address: 0x439434
// body: available
// range: 0x439434-0x43956b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x439568 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00439434(undefined8 *param_1,long *param_2)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 auStack_70 [24];
  byte local_58 [8];
  ulong local_50;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  if (((*param_2 != 0) && (lVar1 = FUN_004393f8(), lVar1 != 0)) &&
     (lVar1 = FUN_0043942c(*param_2), lVar1 != 0)) {
    uVar9 = 0;
    lVar1 = 4;
    while( true ) {
      puVar2 = (uint *)FUN_004393f8(*param_2);
      if (*puVar2 <= uVar9) break;
      lVar3 = FUN_004393f8(*param_2);
      lVar3 = lVar3 + lVar1 + (ulong)*(uint *)(lVar3 + lVar1);
      uVar4 = FUN_00439400(lVar3);
      lVar5 = FUN_0043942c(*param_2);
      puVar2 = (uint *)(lVar5 + (uVar4 & 0xffffffff) * 4 + 4);
      lVar5 = (long)puVar2 + (ulong)*puVar2;
      lVar6 = FUN_0023642c(lVar5);
      if ((lVar6 != 0) && (puVar7 = (undefined4 *)FUN_0023642c(lVar5), puVar7 != (undefined4 *)0x0))
      {
        FUN_00485f3c(local_58,puVar7 + 1,*puVar7);
        lVar5 = FUN_0023642c(lVar3);
        if (lVar5 != 0) {
          uVar4 = (ulong)(local_58[0] >> 1);
          if ((local_58[0] & 1) != 0) {
            uVar4 = local_50;
          }
          if (uVar4 != 0) {
            FUN_0023642c(lVar3);
            FUN_00236434(auStack_70);
            uVar8 = FUN_001e387c(param_1,auStack_70);
            FUN_00486a74(uVar8,local_58);
            FUN_00485e08(auStack_70);
          }
        }
        FUN_00485e08(local_58);
      }
      uVar9 = uVar9 + 1;
      lVar1 = lVar1 + 4;
    }
  }
  FUN_001c0d1c();
  return;
}

