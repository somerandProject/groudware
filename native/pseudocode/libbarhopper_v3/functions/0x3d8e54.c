// rea decompile_all
// name: FUN_003d8e54
// address: 0x3d8e54
// body: available
// range: 0x3d8e54-0x3d8f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d8e54(long param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  
  uVar4 = FUN_00426b70();
  if ((uVar4 & 1) == 0) {
    uVar13 = 0x8000000008000;
    uVar6 = 2;
  }
  else {
    iVar3 = FUN_00426a50();
    if (iVar3 < 1) {
      uVar13 = 0x7fffffff7fffffff;
    }
    else {
      iVar8 = 0;
      uVar13 = 0x7fffffff7fffffff;
      do {
        lVar5 = FUN_00426998(iVar8);
        piVar1 = *(int **)(lVar5 + 0x30);
        piVar2 = *(int **)(lVar5 + 0x38);
        piVar9 = *(int **)(lVar5 + 0x40);
        if (piVar1 == (int *)0x0) {
          iVar7 = 0;
          iVar10 = 0;
          if (piVar2 != (int *)0x0) goto LAB_003d8ef4;
          iVar11 = 0;
        }
        else {
          lVar5 = FUN_00426998(piVar1[6]);
          lVar12 = *(long *)(lVar5 + 8);
          lVar5 = FUN_00426998(piVar1[6] + piVar1[7] + -1);
          iVar7 = *piVar1;
          iVar10 = iVar7;
          if (lVar12 != *(long *)(lVar5 + 8)) {
            iVar10 = 0;
          }
          iVar11 = iVar10;
          if (piVar2 != (int *)0x0) {
LAB_003d8ef4:
            lVar5 = FUN_00426998(piVar2[6]);
            lVar12 = *(long *)(lVar5 + 8);
            lVar5 = FUN_00426998(piVar2[6] + piVar2[7] + -1);
            iVar7 = *piVar2;
            iVar11 = iVar7;
            if (lVar12 != *(long *)(lVar5 + 8)) {
              iVar11 = iVar10;
            }
          }
        }
        iVar10 = iVar11;
        if (piVar9 != (int *)0x0) {
          lVar5 = FUN_00426998(piVar9[6]);
          lVar12 = *(long *)(lVar5 + 8);
          lVar5 = FUN_00426998(piVar9[6] + piVar9[7] + -1);
          iVar7 = *piVar9;
          iVar10 = iVar7;
          if (lVar12 != *(long *)(lVar5 + 8)) {
            iVar10 = iVar11;
          }
        }
        iVar11 = iVar7;
        if (iVar10 != 0) {
          iVar11 = iVar10;
        }
        iVar8 = iVar8 + 1;
        uVar13 = NEON_smin(CONCAT44(iVar7,iVar11),uVar13,4);
      } while (iVar3 != iVar8);
    }
    uVar6 = 1;
  }
  *(undefined8 *)(param_1 + 4) = uVar13;
  return uVar6;
}

