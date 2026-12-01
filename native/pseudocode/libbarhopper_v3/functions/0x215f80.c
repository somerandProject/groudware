// rea decompile_all
// name: FUN_00215f80
// address: 0x215f80
// body: available
// range: 0x215f80-0x21611b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00215f80(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  undefined4 local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar5 = FUN_001f90a4(param_2,param_1 + 2);
  if ((uVar5 & 1) != 0) {
    puVar6 = (uint *)FUN_001f8dc8(param_1 + 2);
    uVar3 = *puVar6;
    for (uVar5 = 0; uVar5 != ((ulong)uVar3 & 0xffffff); uVar5 = uVar5 + 1) {
      puVar1 = *(uint **)(puVar6 + 2);
      if ((char)puVar6[1] != '\0') {
        puVar1 = puVar6 + 2;
      }
      puVar1 = puVar1 + uVar5 * 4;
      uVar2 = puVar1[1] >> 1;
      uVar11 = (ulong)uVar2;
      if (uVar2 != 0) {
        plVar7 = (long *)(**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,*puVar1);
        lVar10 = 0;
        puVar4 = puVar1 + 2;
        for (; uVar11 != 0; uVar11 = uVar11 - 1) {
          puVar9 = puVar4;
          if (5 < puVar1[1]) {
            puVar9 = (uint *)(*(long *)(puVar1 + 2) + lVar10 * 4);
          }
          uVar2 = *puVar9;
          (**(code **)(*plVar7 + 0x18))(&local_90,plVar7,uVar2);
          uVar8 = FUN_001f3c90(&local_90,param_2);
          if (((uVar8 & 1) != 0) || (uVar8 = FUN_001f3c90(&uStack_78,param_2), (uVar8 & 1) != 0)) {
            local_c8 = (undefined4)plVar7[1];
            uStack_a8 = uStack_78;
            local_b0 = local_80;
            uStack_98 = uStack_68;
            uStack_a0 = uStack_70;
            uStack_b8 = uStack_88;
            local_c0 = local_90;
            uStack_c4 = uVar2;
            uVar8 = FUN_001bf93c(param_3,&local_c8);
            if ((uVar8 & 1) == 0) {
              return ((ulong)uVar3 & 0xffffff) <= uVar5;
            }
          }
          lVar10 = lVar10 + 1;
          puVar4 = puVar4 + 1;
        }
      }
    }
  }
  return true;
}

