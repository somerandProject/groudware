// rea decompile_all
// name: FUN_0030d71c
// address: 0x30d71c
// body: available
// range: 0x30d71c-0x30d973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0030d71c(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_78;
  long local_70;
  long local_68;
  
  piVar10 = (int *)param_2[5];
  uVar6 = FUN_003d9270(param_1,param_2,0,&local_68);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  piVar9 = *(int **)(local_68 + 8);
  uVar6 = FUN_003d9114(param_1,param_2,0,&local_70);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  uVar6 = FUN_003d9114(param_1,param_2,1,&local_78);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 2)) {
    uVar6 = FUN_003d90c8(param_1,param_2,2);
  }
  else {
    uVar6 = 0;
  }
  if (*piVar10 == 1) {
    uVar1 = *(uint *)(*(long *)(local_70 + 0x10) + 4);
    if (0 < (int)uVar1) {
      uVar2 = *(uint *)(*(long *)(local_70 + 0x10) + 8);
      if ((int)uVar2 < 1) {
        if (uVar1 - 1 < 7) {
          uVar7 = 0;
          piVar10 = piVar9;
        }
        else {
          iVar16 = 2;
          iVar17 = 3;
          iVar4 = 0;
          iVar15 = 1;
          uVar12 = (ulong)(uVar1 - 1) + 1;
          uVar7 = uVar12 & 0x1fffffff8;
          piVar10 = piVar9 + uVar7;
          piVar9 = piVar9 + 4;
          uVar8 = uVar7;
          do {
            auVar18._0_4_ = iVar4 + 4;
            auVar18._4_4_ = iVar15 + 4;
            auVar18._8_4_ = iVar16 + 4;
            auVar18._12_4_ = iVar17 + 4;
            auVar19._4_4_ = uVar2;
            auVar19._0_4_ = uVar2;
            auVar19._8_4_ = uVar2;
            auVar19._12_4_ = uVar2;
            auVar20._4_4_ = iVar15;
            auVar20._0_4_ = iVar4;
            auVar20._8_4_ = iVar16;
            auVar20._12_4_ = iVar17;
            auVar20 = NEON_ushl(auVar20,auVar19,4);
            auVar3._4_4_ = uVar2;
            auVar3._0_4_ = uVar2;
            auVar3._8_4_ = uVar2;
            auVar3._12_4_ = uVar2;
            auVar19 = NEON_ushl(auVar18,auVar3,4);
            iVar4 = iVar4 + 8;
            iVar15 = iVar15 + 8;
            iVar16 = iVar16 + 8;
            iVar17 = iVar17 + 8;
            uVar8 = uVar8 - 8;
            *(long *)(piVar9 + -2) = auVar20._8_8_;
            *(long *)(piVar9 + -4) = auVar20._0_8_;
            *(long *)(piVar9 + 2) = auVar19._8_8_;
            *(long *)piVar9 = auVar19._0_8_;
            piVar9 = piVar9 + 8;
          } while (uVar8 != 0);
          if (uVar12 == uVar7) {
            return 0;
          }
        }
        do {
          iVar4 = (int)uVar7;
          uVar13 = iVar4 + 1;
          uVar7 = (ulong)uVar13;
          *piVar10 = iVar4 << (ulong)(uVar2 & 0x1f);
          piVar10 = piVar10 + 1;
        } while (uVar1 != uVar13);
        return 0;
      }
      lVar11 = 0;
      uVar12 = 0;
      do {
        uVar13 = 0;
        uVar8 = (ulong)uVar2;
        lVar14 = lVar11;
        do {
          uVar5 = FUN_0030d5d0(*(undefined4 *)(*(long *)(local_70 + 8) + lVar14),local_78,uVar6);
          uVar13 = uVar5 | uVar13 << 1;
          uVar8 = uVar8 - 1;
          lVar14 = lVar14 + 4;
        } while (uVar8 != 0);
        *piVar9 = uVar13 + ((int)uVar12 << (ulong)(uVar2 & 0x1f));
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + (ulong)uVar2 * 4;
        piVar9 = piVar9 + 1;
      } while (uVar12 != uVar1);
    }
  }
  else {
    if (*piVar10 != 2) {
      return 1;
    }
    uVar1 = *(uint *)(*(long *)(local_70 + 0x10) + 4);
    if ((0 < (int)uVar1) && (uVar2 = *(uint *)(*(long *)(local_70 + 0x10) + 8), 0 < (int)uVar2)) {
      lVar11 = 0;
      uVar12 = 0;
      do {
        piVar10 = piVar9;
        lVar14 = lVar11;
        uVar8 = (ulong)uVar2;
        do {
          iVar4 = FUN_0030d5d0(*(undefined4 *)(*(long *)(local_70 + 8) + lVar14),local_78,uVar6);
          piVar9 = piVar10 + 1;
          *piVar10 = iVar4;
          uVar8 = uVar8 - 1;
          lVar14 = lVar14 + 4;
          piVar10 = piVar9;
        } while (uVar8 != 0);
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + (ulong)uVar2 * 4;
      } while (uVar12 != uVar1);
    }
  }
  return 0;
}

