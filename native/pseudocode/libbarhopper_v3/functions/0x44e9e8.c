// rea decompile_all
// name: FUN_0044e9e8
// address: 0x44e9e8
// body: available
// range: 0x44e9e8-0x44eacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e9e8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  plVar7 = *(long **)(param_1 + 8);
  puVar8 = *(undefined8 **)(param_1 + 0x30);
  plVar7[2] = (long)puVar8;
  while( true ) {
    puVar2 = (undefined8 *)((long)plVar7 + (plVar7[1] & 0xfffffffffffffff8U));
    uVar6 = (long)puVar2 - (long)puVar8;
    if (0 < (long)uVar6) {
      if ((long)uVar6 < 0x51) {
        uVar4 = (long)puVar8 + (-(plVar7[1] & 0xfffffffffffffff8U) - (long)plVar7);
        uVar5 = uVar6;
        if (0 < (long)uVar6) {
          uVar5 = 1;
        }
        if ((long)uVar4 <= (long)uVar6) {
          uVar4 = uVar6;
        }
        uVar5 = uVar5 * (uVar4 >> 4);
        lVar3 = -(uVar5 & ((long)uVar5 >> 0x3f ^ 0xffffffffffffffffU));
        puVar1 = puVar8;
        while (lVar3 != 0) {
          lVar3 = lVar3 + 1;
          Hint_Prefetch(*puVar1,0,0,0);
          puVar1 = puVar1 + 2;
        }
      }
      else {
        lVar3 = 0;
        while (lVar3 != 0x50) {
          puVar1 = (undefined8 *)((long)puVar8 + lVar3);
          lVar3 = lVar3 + 0x10;
          Hint_Prefetch(*puVar1,0,0,0);
        }
        while (puVar8 < puVar2 + -10) {
          (*(code *)puVar8[1])(*puVar8);
          puVar1 = puVar8 + 10;
          puVar8 = puVar8 + 2;
          Hint_Prefetch(*puVar1,0,0,0);
        }
      }
      for (; puVar8 < puVar2; puVar8 = puVar8 + 2) {
        (*(code *)puVar8[1])(*puVar8);
      }
    }
    plVar7 = (long *)*plVar7;
    if (plVar7 == (long *)0x0) break;
    puVar8 = (undefined8 *)plVar7[2];
  }
  FUN_001c0cf8();
  return;
}

