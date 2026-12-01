// rea decompile_all
// name: FUN_00432328
// address: 0x432328
// body: available
// range: 0x432328-0x43243b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00432328(long param_1,int param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar6 = lVar4 - lVar3 >> 4;
  uVar8 = lVar6 * 0x6db6db6db6db6db7;
  if (param_3 == (undefined4 *)0x0) {
    uVar7 = uVar8 + (long)param_2;
    bVar2 = uVar8 == uVar7;
    if (uVar7 <= uVar8) goto LAB_004323a0;
  }
  else {
    *param_3 = (int)uVar8;
    lVar3 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x10);
    uVar5 = (lVar4 - lVar3 >> 4) * 0x6db6db6db6db6db7;
    uVar7 = uVar5 + (long)param_2;
    bVar2 = uVar5 == uVar7;
    if (uVar7 <= uVar5) {
LAB_004323a0:
      if (!bVar2) {
        lVar4 = lVar3 + uVar7 * 0x70;
        *(long *)(param_1 + 0x10) = lVar4;
      }
      goto LAB_004323b0;
    }
  }
  FUN_0043346c();
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
LAB_004323b0:
  uVar7 = (lVar4 - lVar3 >> 4) * 0x6db6db6db6db6db7;
  if (uVar8 < uVar7) {
    lVar6 = lVar6 * 0x10;
    do {
      puVar1 = (undefined8 *)(lVar3 + lVar6);
      puVar1[0xb] = 0;
      puVar1[10] = 0;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(long *)(param_1 + 8) + lVar6 + 0x48) = 0xffffffff;
      lVar3 = *(long *)(param_1 + 8);
      lVar6 = lVar6 + 0x70;
      uVar7 = (*(long *)(param_1 + 0x10) - lVar3 >> 4) * 0x6db6db6db6db6db7;
    } while (uVar8 < uVar7);
  }
  *(long *)(param_1 + 0x38) = lVar3;
  *(ulong *)(param_1 + 0x28) = uVar7;
  return 0;
}

