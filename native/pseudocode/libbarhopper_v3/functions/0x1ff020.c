// rea decompile_all
// name: FUN_001ff020
// address: 0x1ff020
// body: available
// range: 0x1ff020-0x1ff153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001ff020(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  double *pdVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  double dVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  double local_120 [14];
  double local_b0 [13];
  double local_48;
  
  dVar6 = (double)FUN_001ff018();
  local_120[0] = dVar6;
  local_b0[0] = (double)FUN_001ff018(param_4,param_6);
  pdVar1 = local_b0;
  if (dVar6 <= local_b0[0]) {
    pdVar1 = local_120;
  }
  local_48 = *pdVar1;
  if (local_48 != 0.0) {
    puVar5 = (undefined8 *)((ulong)local_b0 | 8);
    local_b0[9] = 0.0;
    local_b0[8] = 0.0;
    local_b0[0xb] = 0.0;
    local_b0[10] = 0.0;
    local_b0[5] = 0.0;
    local_b0[4] = 0.0;
    local_b0[7] = 0.0;
    local_b0[6] = 0.0;
    local_b0[1] = 0.0;
    local_b0[0] = 0.0;
    local_b0[3] = 0.0;
    local_b0[2] = 0.0;
    for (uVar4 = 0; uVar4 != 4; uVar4 = uVar4 + 1) {
      uVar7 = FUN_001f40b0(param_4,uVar4 & 0xffffffff);
      puVar5[-1] = uVar7;
      *puVar5 = param_2;
      puVar5[1] = param_3;
      puVar5 = puVar5 + 3;
    }
    FUN_001fddb4(local_120,param_5,param_6,local_b0 + 9);
    lVar3 = 0;
    do {
      if (lVar3 + 0x18 == 0x78) {
        for (lVar3 = 0; lVar3 != 0x60; lVar3 = lVar3 + 0x18) {
          thunk_FUN_001fb6a4((long)local_b0 + lVar3,param_5,param_6,&local_48);
        }
        goto LAB_001ff138;
      }
      iVar2 = FUN_001fdd00(local_120,(long)local_b0 + lVar3);
      lVar3 = lVar3 + 0x18;
    } while (iVar2 < 0);
    local_48 = 0.0;
  }
LAB_001ff138:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = local_48;
  return auVar8;
}

