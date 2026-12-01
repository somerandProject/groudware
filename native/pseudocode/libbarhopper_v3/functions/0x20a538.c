// rea decompile_all
// name: FUN_0020a538
// address: 0x20a538
// body: available
// range: 0x20a538-0x20a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020a538(undefined8 *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00494650;
  plVar1 = param_1 + 3;
  param_1[2] = param_2;
  FUN_001ac004(plVar1,0);
  uVar2 = FUN_0020cb64();
  if ((uVar2 & 1) == 0) {
    uVar2 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
    iVar7 = (int)(uVar2 >> 3);
    if (0xc < iVar7) {
      uVar3 = thunk_FUN_004855e0((long)(uVar2 * 0x20000000 + 0x100000000) >> 0x1e &
                                 0xfffffffffffffffc);
      FUN_0020a610(plVar1,uVar3);
    }
    uVar5 = uVar2 >> 3 & 0xffffffff;
    uVar2 = 0;
    iVar4 = 0;
    if (iVar7 < 1) {
      uVar5 = 0;
    }
    for (; lVar6 = *plVar1, uVar5 != uVar2; uVar2 = uVar2 + 1) {
      if (lVar6 != 0) {
        *(int *)(lVar6 + uVar2 * 4) = iVar4;
      }
      iVar4 = *(int *)(*(long *)(*(long *)(param_2 + 8) + uVar2 * 8) + 0xc) + iVar4;
    }
    if (lVar6 != 0) {
      *(int *)(lVar6 + (long)iVar7 * 4) = iVar4;
    }
  }
  return;
}

