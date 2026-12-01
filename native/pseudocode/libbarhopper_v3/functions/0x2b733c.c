// rea decompile_all
// name: FUN_002b733c
// address: 0x2b733c
// body: available
// range: 0x2b733c-0x2b7583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b733c(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar1 = param_2[4];
  uVar2 = param_2[5];
  uVar7 = FUN_003d9270(param_1,param_2,0,&local_38);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_003d9114(param_1,param_2,0,&uStack_40);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_003d9114(param_1,param_2,1,&local_48);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (*(int *)*param_2 == 3) {
    uVar7 = FUN_003d90c8(param_1,param_2,2);
    cVar5 = *(char *)(lVar1 + 0x8e);
  }
  else {
    uVar7 = 0;
    cVar5 = *(char *)(lVar1 + 0x8e);
  }
  if (cVar5 == '\0') {
    lVar16 = 0;
    cVar5 = *(char *)(lVar1 + 0x8c);
  }
  else {
    lVar16 = *(long *)(param_1 + 0x10) +
             (long)*(int *)(param_2[3] + (long)*(int *)(lVar1 + 0x70) * 4 + 4) * 0x70;
    cVar5 = *(char *)(lVar1 + 0x8c);
  }
  if ((cVar5 != '\0') && (*(char *)(lVar1 + 0x8d) == '\0')) {
    lVar8 = (long)*(int *)(param_2[3] + (long)*(int *)(lVar1 + 0x74) * 4 + 4);
    lVar19 = *(long *)(*(long *)(param_1 + 0x10) + lVar8 * 0x70 + 0x10);
    uVar3 = *(uint *)(lVar19 + 8);
    uVar17 = (ulong)uVar3;
    lVar18 = 0;
    if (local_48 != 0) {
      lVar18 = *(long *)(local_48 + 8);
    }
    if (0 < (int)uVar3) {
      uVar4 = *(uint *)(lVar19 + 4);
      uVar20 = (ulong)uVar4;
      if (0 < (int)uVar4) {
        lVar19 = *(long *)(*(long *)(param_1 + 0x10) + lVar8 * 0x70 + 8);
        lVar8 = 0;
        uVar21 = 0;
        uVar22 = uVar20 & 0xfffffff8;
        puVar23 = (undefined8 *)(lVar18 + 0x10);
        puVar9 = (undefined8 *)(lVar19 + 0x10);
        do {
          if ((uVar4 < 8 || uVar3 != 1) ||
             ((lVar19 + uVar21 * 4 < lVar18 + (uVar21 * uVar20 + uVar20) * 4 &&
              (lVar18 + uVar21 * uVar20 * 4 < lVar19 + (uVar21 + uVar20) * 4)))) {
            uVar11 = 0;
LAB_002b74e4:
            lVar10 = uVar20 - uVar11;
            puVar12 = (undefined4 *)(lVar19 + (uVar21 + uVar17 * uVar11) * 4);
            puVar14 = (undefined4 *)(lVar18 + (uVar11 + lVar8) * 4);
            do {
              lVar10 = lVar10 + -1;
              *puVar12 = *puVar14;
              puVar12 = puVar12 + uVar17;
              puVar14 = puVar14 + 1;
            } while (lVar10 != 0);
          }
          else {
            uVar11 = uVar22;
            puVar13 = puVar9;
            puVar15 = puVar23;
            do {
              puVar6 = puVar15 + -1;
              uVar24 = puVar15[-2];
              uVar26 = puVar15[1];
              uVar25 = *puVar15;
              puVar15 = puVar15 + 4;
              uVar11 = uVar11 - 8;
              puVar13[-1] = *puVar6;
              puVar13[-2] = uVar24;
              puVar13[1] = uVar26;
              *puVar13 = uVar25;
              puVar13 = puVar13 + uVar17 * 4;
            } while (uVar11 != 0);
            uVar11 = uVar22;
            if (uVar22 != uVar20) goto LAB_002b74e4;
          }
          uVar21 = uVar21 + 1;
          puVar23 = (undefined8 *)((long)puVar23 + uVar20 * 4);
          puVar9 = (undefined8 *)((long)puVar9 + 4);
          lVar8 = lVar8 + uVar20;
        } while (uVar21 != uVar17);
      }
    }
    *(undefined1 *)(lVar1 + 0x8d) = 1;
  }
  FUN_002b8b2c(param_1,param_2,uVar2,lVar1,uStack_40,local_48,uVar7,local_38,lVar16);
  return 0;
}

