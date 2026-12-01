// rea decompile_all
// name: FUN_0020766c
// address: 0x20766c
// body: available
// range: 0x20766c-0x207893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020766c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined4 *param_6,undefined8 param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [136];
  undefined8 local_68;
  
  uVar1 = (uint)param_6[1] >> 1;
  uVar9 = param_6[1] & 1;
  if (uVar1 != 0) {
    local_68 = param_5;
    plVar5 = (long *)(**(code **)(*(long *)*param_4 + 0x18))((long *)*param_4,*param_6);
    iVar3 = (**(code **)(*plVar5 + 0x20))();
    if (iVar3 < 2) {
      if (*(char *)(param_4 + 1) == '\x02') {
        for (lVar8 = 0; (ulong)uVar1 * 4 != lVar8; lVar8 = lVar8 + 4) {
          puVar2 = param_6 + 2;
          if (5 < (uint)param_6[1]) {
            puVar2 = *(undefined4 **)(param_6 + 2);
          }
          (**(code **)(*plVar5 + 0x18))(auStack_108,plVar5,*(undefined4 *)((long)puVar2 + lVar8));
          uVar6 = FUN_001f3c90(auStack_108,param_7);
          if (((uVar6 & 1) != 0) || (uVar6 = FUN_001f3c90(auStack_f0,param_7), (uVar6 & 1) != 0)) {
            return 1;
          }
        }
      }
      uVar9 = 0;
    }
    else {
      local_138 = FUN_001f9864(&local_68);
      uStack_130 = param_2;
      local_128 = param_3;
      FUN_001fe000(auStack_108,&local_138,param_7);
      lVar8 = 0;
      uVar10 = uVar9;
      for (uVar6 = 0; uVar1 != uVar6; uVar6 = uVar6 + 1) {
        puVar2 = param_6 + 2;
        if (5 < (uint)param_6[1]) {
          puVar2 = *(undefined4 **)(param_6 + 2);
        }
        (**(code **)(*plVar5 + 0x18))(&local_138,plVar5,*(undefined4 *)((long)puVar2 + lVar8));
        uVar4 = FUN_001fe028(auStack_108,&local_138,auStack_120);
        if (-1 < (int)uVar4) {
          if (uVar4 == 0) {
            if ((*(char *)(param_4 + 1) != '\x01') &&
               ((uVar7 = FUN_001f3c90(&local_138,param_7), (uVar7 & 1) != 0 ||
                (uVar7 = FUN_001f3c90(auStack_120,param_7), (uVar7 & 1) != 0)))) {
              uVar9 = (uint)(*(char *)(param_4 + 1) == '\x02');
              break;
            }
            uVar4 = FUN_001fc8f4(auStack_108,auStack_f0,&local_138,auStack_120);
            uVar4 = uVar4 & 1;
          }
          uVar10 = (uint)(uVar4 != uVar10);
        }
        lVar8 = lVar8 + 4;
      }
      if (uVar1 <= uVar6) {
        uVar9 = uVar10;
      }
    }
  }
  return uVar9;
}

