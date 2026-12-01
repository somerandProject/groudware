// rea decompile_all
// name: FUN_002b7064
// address: 0x2b7064
// body: available
// range: 0x2b7064-0x2b733b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002b7064(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int *local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  lVar1 = param_2[4];
  uVar9 = param_2[5];
  uVar7 = FUN_003d9270(param_1,param_2,0,&local_38);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_003d9114(param_1,param_2,0,&uStack_48);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_003d9114(param_1,param_2,1,&local_50);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (*(int *)*param_2 == 3) {
    uVar7 = FUN_003d90c8(param_1,param_2,2);
    cVar4 = *(char *)(lVar1 + 0x8e);
  }
  else {
    uVar7 = 0;
    cVar4 = *(char *)(lVar1 + 0x8e);
  }
  if (cVar4 == '\0') {
    lVar15 = 0;
    cVar4 = *(char *)(lVar1 + 0x8c);
  }
  else {
    lVar15 = *(long *)(param_1 + 0x10) +
             (long)*(int *)(param_2[3] + (long)*(int *)(lVar1 + 0x70) * 4 + 4) * 0x70;
    cVar4 = *(char *)(lVar1 + 0x8c);
  }
  if (cVar4 == '\0') {
    lVar16 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x10);
    lVar10 = (long)*(int *)(param_2[3] + (long)*(int *)(lVar1 + 0x74) * 4 + 4);
    lVar16 = lVar8 + lVar10 * 0x70;
    if (*(char *)(lVar1 + 0x8d) == '\0') {
      lVar19 = *(long *)(lVar8 + lVar10 * 0x70 + 0x10);
      uVar2 = *(uint *)(lVar19 + 8);
      uVar17 = (ulong)uVar2;
      lVar18 = 0;
      if (local_50 != (int *)0x0) {
        lVar18 = *(long *)(local_50 + 2);
      }
      if (0 < (int)uVar2) {
        uVar3 = *(uint *)(lVar19 + 4);
        uVar20 = (ulong)uVar3;
        if (0 < (int)uVar3) {
          lVar10 = *(long *)(lVar8 + lVar10 * 0x70 + 8);
          lVar8 = 0;
          uVar21 = 0;
          uVar22 = uVar20 & 0xfffffff8;
          puVar23 = (undefined8 *)(lVar18 + 0x10);
          puVar11 = (undefined8 *)(lVar10 + 0x10);
          do {
            if ((uVar3 < 8 || uVar2 != 1) ||
               ((lVar10 + uVar21 * 4 < lVar18 + (uVar21 * uVar20 + uVar20) * 4 &&
                (lVar18 + uVar21 * uVar20 * 4 < lVar10 + (uVar21 + uVar20) * 4)))) {
              uVar12 = 0;
LAB_002b71f8:
              lVar19 = uVar20 - uVar12;
              puVar13 = (undefined4 *)(lVar10 + (uVar21 + uVar17 * uVar12) * 4);
              puVar24 = (undefined4 *)(lVar18 + (uVar12 + lVar8) * 4);
              do {
                lVar19 = lVar19 + -1;
                *puVar13 = *puVar24;
                puVar13 = puVar13 + uVar17;
                puVar24 = puVar24 + 1;
              } while (lVar19 != 0);
            }
            else {
              uVar12 = uVar22;
              puVar14 = puVar11;
              puVar25 = puVar23;
              do {
                puVar5 = puVar25 + -1;
                uVar26 = puVar25[-2];
                uVar28 = puVar25[1];
                uVar27 = *puVar25;
                puVar25 = puVar25 + 4;
                uVar12 = uVar12 - 8;
                puVar14[-1] = *puVar5;
                puVar14[-2] = uVar26;
                puVar14[1] = uVar28;
                *puVar14 = uVar27;
                puVar14 = puVar14 + uVar17 * 4;
              } while (uVar12 != 0);
              uVar12 = uVar22;
              if (uVar22 != uVar20) goto LAB_002b71f8;
            }
            uVar21 = uVar21 + 1;
            puVar23 = (undefined8 *)((long)puVar23 + uVar20 * 4);
            puVar11 = (undefined8 *)((long)puVar11 + 4);
            lVar8 = lVar8 + uVar20;
          } while (uVar21 != uVar17);
        }
      }
      *(undefined1 *)(lVar1 + 0x8d) = 1;
    }
  }
  if ((*local_50 == 9) || (*local_50 == 3)) {
    if (*(char *)(lVar1 + 0x91) == '\0') {
      uVar9 = FUN_002b80a0(param_1,param_2,uVar9,lVar1);
      iVar6 = (int)uVar9;
    }
    else {
      uVar9 = FUN_002b77cc(param_1,param_2,uVar9,lVar1);
      iVar6 = (int)uVar9;
    }
    if (iVar6 != 0) {
      return uVar9;
    }
  }
  else {
    FUN_002b8620(param_1,param_2,uVar9,lVar1,uStack_48,local_50,uVar7,lVar15,lVar16,local_38);
  }
  return 0;
}

