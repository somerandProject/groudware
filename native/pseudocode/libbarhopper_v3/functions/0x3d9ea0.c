// rea decompile_all
// name: FUN_003d9ea0
// address: 0x3d9ea0
// body: available
// range: 0x3d9ea0-0x3da057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d9ea0(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *__ptr;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  
  uVar8 = **(uint **)(param_2 + 0x10);
  lVar13 = (long)(int)uVar8;
  uVar9 = **(uint **)(param_3 + 0x10);
  lVar14 = (long)(int)uVar9;
  uVar5 = uVar9;
  if ((int)uVar9 <= (int)uVar8) {
    uVar5 = uVar8;
  }
  __ptr = (void *)FUN_00443298(uVar5);
  if (0 < (int)uVar5) {
    uVar6 = 0;
    uVar7 = (ulong)uVar5;
    do {
      uVar5 = uVar5 - 1;
      uVar9 = uVar9 - 1;
      uVar8 = uVar8 - 1;
      if ((long)uVar6 < lVar13) {
        iVar10 = *(int *)(*(long *)(param_2 + 0x10) + (long)(int)uVar8 * 4 + 4);
        if ((long)uVar6 < lVar14) goto LAB_003d9f6c;
LAB_003d9f08:
        iVar11 = 1;
      }
      else {
        iVar10 = 1;
        if (lVar14 <= (long)uVar6) goto LAB_003d9f08;
LAB_003d9f6c:
        iVar11 = *(int *)(*(long *)(param_3 + 0x10) + (long)(int)uVar9 * 4 + 4);
        if (((iVar11 != 1) && (iVar10 != 1)) && (iVar10 != iVar11)) {
          pcVar12 = *(code **)(param_1 + 0x28);
          FUN_003d9c9c(local_68,*(undefined8 *)(param_2 + 0x10));
          pvVar3 = (void *)((ulong)local_68 | 1);
          if ((local_68[0] & 1) != 0) {
            pvVar3 = local_58;
          }
          FUN_003d9c9c(local_80,*(undefined8 *)(param_3 + 0x10));
          pvVar4 = (void *)((ulong)local_80 | 1);
          if ((local_80[0] & 1) != 0) {
            pvVar4 = local_70;
          }
          (*pcVar12)(param_1,"Given shapes, %s and %s, are not broadcastable.",pvVar3,pvVar4);
          if ((local_80[0] & 1) != 0) {
            free(local_70);
          }
          if ((local_68[0] & 1) != 0) {
            free(local_58);
          }
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          return 1;
        }
      }
      iVar1 = iVar11;
      if (iVar11 <= iVar10) {
        iVar1 = iVar10;
      }
      uVar6 = uVar6 + 1;
      iVar2 = 0;
      if (iVar11 != 0 && iVar10 != 0) {
        iVar2 = iVar1;
      }
      *(int *)((long)__ptr + (long)(int)uVar5 * 4 + 4) = iVar2;
    } while (uVar7 != uVar6);
  }
  *param_4 = __ptr;
  return 0;
}

