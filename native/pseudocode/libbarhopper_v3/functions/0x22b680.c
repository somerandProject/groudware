// rea decompile_all
// name: FUN_0022b680
// address: 0x22b680
// body: available
// range: 0x22b680-0x22b7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22b7a8 to 0x21c3cc FUN_0021c3cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b680(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_a0 [24];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  FUN_0022dff0();
  FUN_001fb58c();
  FUN_00213e74();
  FUN_0022e1dc();
  local_88 = FUN_0022e200(param_4,param_6);
  uStack_80 = param_2;
  local_78 = param_3;
  dVar4 = (double)FUN_001f9a5c(auStack_58);
  dVar5 = (double)FUN_001f9a5c(auStack_70);
  dVar6 = (double)FUN_001f9a5c(&local_88);
  bVar1 = true;
  bVar2 = false;
  if (dVar5 <= dVar4) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(dVar4) && !NAN(dVar6)) {
      bVar1 = dVar4 < dVar6;
      bVar2 = false;
    }
  }
  if (bVar1 == bVar2) {
    FUN_001fb430(&local_88,auStack_70);
    dVar7 = (double)FUN_0022dfd4(auStack_a0,param_6);
    dVar4 = dVar5 * dVar6;
  }
  else if (dVar6 <= dVar5) {
    FUN_001fb430(auStack_58,&local_88);
    dVar7 = (double)FUN_0022dfd4(auStack_a0,param_4);
    dVar4 = dVar4 * dVar6;
  }
  else {
    FUN_001fb430(auStack_70,auStack_58);
    dVar7 = (double)FUN_0022dfd4(auStack_a0,param_5);
    dVar4 = dVar4 * dVar5;
  }
  if (1.0705260268167732e-169 <= SQRT(dVar4) * 7.176703675781937e-16) {
    uVar3 = 0xffffffff;
    if (0.0 < dVar7) {
      uVar3 = 1;
    }
    if (ABS(dVar7) <= SQRT(dVar4) * 7.176703675781937e-16) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  FUN_0021c3cc(uVar3);
  return;
}

