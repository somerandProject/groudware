// rea decompile_all
// name: FUN_003c3e84
// address: 0x3c3e84
// body: available
// range: 0x3c3e84-0x3c3f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c3f48 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c3e84(long param_1,void *param_2,uint param_3,uint param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  
  if (0 < (int)param_3) {
    if ((int)param_4 < 1) {
      memset(param_2,0,(ulong)param_3 << 2);
      return;
    }
    uVar5 = 0;
    puVar6 = (undefined8 *)(param_1 + 0x10);
    uVar7 = (ulong)param_4 & 0xfffffff8;
    do {
      if (7 < param_4) {
        iVar10 = 0;
        iVar11 = 0;
        iVar12 = 0;
        iVar13 = 0;
        iVar14 = 0;
        iVar15 = 0;
        iVar16 = 0;
        iVar17 = 0;
        uVar8 = uVar7;
        puVar9 = puVar6;
        do {
          puVar2 = puVar9 + -2;
          puVar3 = puVar9 + -1;
          puVar4 = puVar9 + 1;
          uVar18 = *puVar9;
          uVar8 = uVar8 - 8;
          puVar9 = puVar9 + 4;
          iVar10 = (int)*puVar2 + iVar10;
          iVar11 = (int)((ulong)*puVar2 >> 0x20) + iVar11;
          iVar12 = (int)*puVar3 + iVar12;
          iVar13 = (int)((ulong)*puVar3 >> 0x20) + iVar13;
          iVar14 = (int)uVar18 + iVar14;
          iVar15 = (int)((ulong)uVar18 >> 0x20) + iVar15;
          iVar16 = (int)*puVar4 + iVar16;
          iVar17 = (int)((ulong)*puVar4 >> 0x20) + iVar17;
        } while (uVar8 != 0);
        iVar10 = iVar14 + iVar10 + iVar15 + iVar11 + iVar16 + iVar12 + iVar17 + iVar13;
        uVar8 = uVar7;
        goto joined_r0x003c3f1c;
      }
      uVar8 = 0;
      iVar10 = 0;
      do {
        lVar1 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        iVar10 = *(int *)(param_1 + lVar1) + iVar10;
joined_r0x003c3f1c:
      } while (uVar8 != param_4);
      *(int *)((long)param_2 + uVar5 * 4) = iVar10;
      uVar5 = uVar5 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + (long)(int)param_4 * 4);
      param_1 = param_1 + (long)(int)param_4 * 4;
    } while (uVar5 != param_3);
  }
  return;
}

