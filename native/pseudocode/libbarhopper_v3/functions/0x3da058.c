// rea decompile_all
// name: FUN_003da058
// address: 0x3da058
// body: available
// range: 0x3da058-0x3da2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003da058(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *__ptr;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  
  uVar11 = **(uint **)(param_2 + 0x10);
  lVar18 = (long)(int)uVar11;
  uVar12 = **(uint **)(param_3 + 0x10);
  lVar19 = (long)(int)uVar12;
  uVar13 = **(uint **)(param_4 + 0x10);
  lVar20 = (long)(int)uVar13;
  uVar1 = uVar12;
  if ((int)uVar12 <= (int)uVar11) {
    uVar1 = uVar11;
  }
  uVar8 = uVar13;
  if ((int)uVar13 <= (int)uVar1) {
    uVar8 = uVar1;
  }
  __ptr = (void *)FUN_00443298(uVar8);
  if (0 < (int)uVar8) {
    uVar9 = 0;
    uVar10 = (ulong)uVar8;
    do {
      uVar8 = uVar8 - 1;
      uVar13 = uVar13 - 1;
      uVar12 = uVar12 - 1;
      uVar11 = uVar11 - 1;
      if ((long)uVar9 < lVar18) {
        iVar14 = *(int *)(*(long *)(param_2 + 0x10) + (long)(int)uVar11 * 4 + 4);
        if (lVar19 <= (long)uVar9) goto LAB_003da11c;
LAB_003da13c:
        iVar15 = *(int *)(*(long *)(param_3 + 0x10) + (long)(int)uVar12 * 4 + 4);
        if ((long)uVar9 < lVar20) goto LAB_003da150;
LAB_003da128:
        iVar16 = 1;
      }
      else {
        iVar14 = 1;
        if ((long)uVar9 < lVar19) goto LAB_003da13c;
LAB_003da11c:
        iVar15 = 1;
        if (lVar20 <= (long)uVar9) goto LAB_003da128;
LAB_003da150:
        iVar16 = *(int *)(*(long *)(param_4 + 0x10) + (long)(int)uVar13 * 4 + 4);
      }
      iVar4 = iVar15;
      if (iVar14 <= iVar15) {
        iVar4 = iVar14;
      }
      iVar2 = iVar16;
      if (iVar4 <= iVar16) {
        iVar2 = iVar4;
      }
      iVar4 = iVar15;
      if (iVar15 <= iVar14) {
        iVar4 = iVar14;
      }
      iVar3 = iVar16;
      if (iVar16 <= iVar4) {
        iVar3 = iVar4;
      }
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = iVar3;
      }
      if ((((iVar14 != 1) && (iVar14 != iVar4)) || ((iVar15 != 1 && (iVar15 != iVar4)))) ||
         ((iVar16 != 1 && (iVar16 != iVar4)))) {
        pcVar17 = *(code **)(param_1 + 0x28);
        FUN_003d9c9c(local_78,*(undefined8 *)(param_2 + 0x10));
        pvVar5 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar5 = local_68;
        }
        FUN_003d9c9c(local_90,*(undefined8 *)(param_3 + 0x10));
        pvVar6 = (void *)((ulong)local_90 | 1);
        if ((local_90[0] & 1) != 0) {
          pvVar6 = local_80;
        }
        FUN_003d9c9c(local_a8,*(undefined8 *)(param_4 + 0x10));
        pvVar7 = (void *)((ulong)local_a8 | 1);
        if ((local_a8[0] & 1) != 0) {
          pvVar7 = local_98;
        }
        (*pcVar17)(param_1,"Given shapes, %s, %s and %s, are not broadcastable.",pvVar5,pvVar6,
                   pvVar7);
        if ((local_a8[0] & 1) != 0) {
          free(local_98);
        }
        if ((local_90[0] & 1) != 0) {
          free(local_80);
        }
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        return 1;
      }
      uVar9 = uVar9 + 1;
      *(int *)((long)__ptr + (long)(int)uVar8 * 4 + 4) = iVar4;
    } while (uVar10 != uVar9);
  }
  *param_5 = __ptr;
  return 0;
}

