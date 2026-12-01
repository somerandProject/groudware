// rea decompile_all
// name: FUN_001f9e7c
// address: 0x1f9e7c
// body: available
// range: 0x1f9e7c-0x1f9fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f9e7c(long *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong local_48;
  
  thunk_FUN_001fa5ac(*param_1,param_1[1]);
  puVar5 = (ulong *)*param_1;
  puVar1 = (ulong *)param_1[1];
  uVar9 = 0;
  do {
    if (puVar5 == puVar1) {
      if ((long)(int)uVar9 != param_1[1] - *param_1 >> 3) {
        FUN_001d4b44(param_1);
      }
      return;
    }
    local_48 = *puVar5;
    if (((int)uVar9 < 1) ||
       (uVar2 = FUN_001f9fa8(*param_1 + (ulong)(uVar9 - 1) * 8), (uVar2 & 1) == 0)) {
      uVar4 = uVar9 & (int)uVar9 >> 0x1f;
      uVar2 = (ulong)uVar9;
      do {
        if ((int)uVar2 < 1) goto LAB_001f9f04;
        uVar7 = uVar2 - 1;
        uVar3 = FUN_001f9fa8(&local_48,*(undefined8 *)(*param_1 + uVar2 * 8 + -8));
        uVar2 = uVar7;
      } while ((uVar3 & 1) != 0);
      uVar4 = (int)uVar7 + 1;
LAB_001f9f04:
      for (lVar8 = (long)(int)uVar4; uVar2 = local_48, iVar6 = (int)lVar8, 2 < iVar6;
          lVar8 = lVar8 + -3) {
        lVar10 = *param_1;
        uVar3 = FUN_001f9e2c(*(undefined8 *)(lVar10 + (ulong)(iVar6 - 3) * 8),
                             *(undefined8 *)(lVar10 + (ulong)(iVar6 - 2) * 8),
                             *(undefined8 *)(lVar10 + (ulong)(iVar6 - 1) * 8),local_48);
        if ((uVar3 & 1) == 0) goto LAB_001f9f64;
        local_48 = uVar2 & (uVar2 & -uVar2) * -4 | (uVar2 & -uVar2) << 2;
      }
      lVar10 = *param_1;
LAB_001f9f64:
      uVar9 = iVar6 + 1;
      *(ulong *)(lVar10 + lVar8 * 8) = uVar2;
    }
    puVar5 = puVar5 + 1;
  } while( true );
}

