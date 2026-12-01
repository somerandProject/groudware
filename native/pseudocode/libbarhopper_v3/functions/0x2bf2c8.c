// rea decompile_all
// name: FUN_002bf2c8
// address: 0x2bf2c8
// body: available
// range: 0x2bf2c8-0x2bf71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bf2c8(long *param_1,ulong param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  bool bVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  
  lVar29 = param_1[0x15];
  lVar28 = param_1[0x16];
  if (lVar28 == 1) {
    lVar28 = (long)param_2 >> 0x3f;
    if ((char)param_1[0x14] == '\0') {
      if (0 < lVar29) {
        iVar27 = 0;
        uVar30 = ~param_2;
        uVar31 = param_2;
        uVar32 = param_2;
        do {
          uVar35 = param_1[6];
          auVar7._8_8_ = 0;
          auVar7._0_8_ = uVar35;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar32;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar31;
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uVar35;
          lVar29 = param_1[3];
          uVar26 = param_1[8];
          uVar33 = (uVar32 - (SUB168(auVar8 * auVar20,8) + lVar28 * uVar35) >>
                   ((ulong)*(uint *)(param_1 + 7) & 0x3f)) +
                   SUB168(auVar7 * auVar19,8) + uVar35 * ((long)uVar32 >> 0x3f) >>
                   ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
          uVar36 = uVar33 * lVar29;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar32 - uVar36;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = uVar26;
          uVar35 = uVar36;
          if ((char)param_1[0x11] != '\0') {
            uVar35 = (*param_1 + ~uVar33) * lVar29;
          }
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar31 - uVar36;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = uVar26;
          uVar26 = (uVar32 + (-(uVar33 * lVar29) -
                             (SUB168(auVar10 * auVar22,8) +
                             (lVar28 - (((long)uVar36 >> 0x3f) + (ulong)(uVar31 < uVar36))) * uVar26
                             )) >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) +
                   SUB168(auVar9 * auVar21,8) + ((long)(uVar32 - uVar36) >> 0x3f) * uVar26 >>
                   ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
          lVar37 = uVar26 * param_1[4];
          lVar34 = lVar37;
          if (*(char *)((long)param_1 + 0x89) != '\0') {
            lVar34 = (param_1[1] + ~uVar26) * param_1[4];
          }
          lVar29 = uVar32 + (-(uVar33 * lVar29) - lVar37);
          if (*(char *)((long)param_1 + 0x8a) != '\0') {
            lVar29 = uVar30 + param_1[2] + uVar36 + lVar37;
          }
          bVar25 = 0xfffffffffffffffe < uVar31;
          uVar31 = uVar31 + 1;
          lVar28 = lVar28 + (ulong)bVar25;
          uVar30 = uVar30 - 1;
          iVar27 = *(int *)(param_1[0xc] + (lVar34 + uVar35 + lVar29) * 4) + iVar27;
          *(int *)(param_3 + uVar32 * 4) = iVar27;
          uVar32 = uVar32 + 1;
        } while ((long)uVar32 < (long)(param_1[0x15] + param_2));
      }
    }
    else if (0 < lVar29) {
      iVar27 = 0;
      uVar30 = ~param_2;
      uVar31 = param_2;
      uVar32 = param_2;
      do {
        *(int *)(param_3 + uVar32 * 4) = iVar27;
        uVar35 = param_1[6];
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar35;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar32;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar31;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar35;
        lVar29 = param_1[3];
        uVar26 = param_1[8];
        uVar33 = (uVar32 - (SUB168(auVar2 * auVar14,8) + lVar28 * uVar35) >>
                 ((ulong)*(uint *)(param_1 + 7) & 0x3f)) +
                 SUB168(auVar1 * auVar13,8) + uVar35 * ((long)uVar32 >> 0x3f) >>
                 ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
        uVar36 = uVar33 * lVar29;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar32 - uVar36;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar26;
        uVar35 = uVar36;
        if ((char)param_1[0x11] != '\0') {
          uVar35 = (*param_1 + ~uVar33) * lVar29;
        }
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar31 - uVar36;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar26;
        uVar26 = (uVar32 + (-(uVar33 * lVar29) -
                           (SUB168(auVar4 * auVar16,8) +
                           (lVar28 - (((long)uVar36 >> 0x3f) + (ulong)(uVar31 < uVar36))) * uVar26))
                 >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) +
                 SUB168(auVar3 * auVar15,8) + ((long)(uVar32 - uVar36) >> 0x3f) * uVar26 >>
                 ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
        lVar37 = uVar26 * param_1[4];
        lVar34 = lVar37;
        if (*(char *)((long)param_1 + 0x89) != '\0') {
          lVar34 = (param_1[1] + ~uVar26) * param_1[4];
        }
        lVar29 = uVar32 + (-(uVar33 * lVar29) - lVar37);
        if (*(char *)((long)param_1 + 0x8a) != '\0') {
          lVar29 = uVar30 + param_1[2] + uVar36 + lVar37;
        }
        bVar25 = 0xfffffffffffffffe < uVar31;
        uVar31 = uVar31 + 1;
        uVar32 = uVar32 + 1;
        lVar28 = lVar28 + (ulong)bVar25;
        iVar27 = *(int *)(param_1[0xc] + (lVar34 + uVar35 + lVar29) * 4) + iVar27;
        uVar30 = uVar30 - 1;
      } while ((long)uVar32 < (long)(param_1[0x15] + param_2));
    }
  }
  else if ((char)param_1[0x14] == '\0') {
    if (0 < lVar29) {
      iVar27 = 0;
      lVar29 = 1;
      while( true ) {
        uVar32 = param_2 + lVar28 * (lVar29 + -1);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar32;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = param_1[6];
        lVar28 = SUB168(auVar11 * auVar23,8) + ((long)uVar32 >> 0x3f) * param_1[6];
        uVar30 = (uVar32 - lVar28 >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) + lVar28 >>
                 ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
        lVar28 = uVar30 * param_1[3];
        uVar31 = uVar32 - lVar28;
        if ((char)param_1[0x11] != '\0') {
          lVar28 = (*param_1 + ~uVar30) * param_1[3];
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar31;
        auVar24._8_8_ = 0;
        auVar24._0_8_ = param_1[8];
        lVar34 = SUB168(auVar12 * auVar24,8) + ((long)uVar31 >> 0x3f) * param_1[8];
        uVar30 = (uVar31 - lVar34 >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) + lVar34 >>
                 ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
        lVar34 = uVar30 * param_1[4];
        uVar31 = uVar31 - lVar34;
        if (*(char *)((long)param_1 + 0x89) != '\0') {
          lVar34 = (param_1[1] + ~uVar30) * param_1[4];
        }
        if (*(char *)((long)param_1 + 0x8a) != '\0') {
          uVar31 = param_1[2] + ~uVar31;
        }
        iVar27 = *(int *)(param_1[0xc] + (lVar34 + lVar28 + uVar31) * 4) + iVar27;
        *(int *)(param_3 + uVar32 * 4) = iVar27;
        if (param_1[0x15] <= lVar29) break;
        lVar28 = param_1[0x16];
        lVar29 = lVar29 + 1;
      }
    }
  }
  else if (0 < lVar29) {
    iVar27 = 0;
    lVar29 = 1;
    while( true ) {
      uVar31 = param_2 + lVar28 * (lVar29 + -1);
      *(int *)(param_3 + uVar31 * 4) = iVar27;
      if (param_1[0x15] <= lVar29) break;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_1[6];
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar31;
      lVar28 = SUB168(auVar5 * auVar17,8) + param_1[6] * ((long)uVar31 >> 0x3f);
      uVar32 = (uVar31 - lVar28 >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) + lVar28 >>
               ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
      lVar37 = uVar32 * param_1[3];
      uVar31 = uVar31 - lVar37;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar31;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = param_1[8];
      lVar28 = SUB168(auVar6 * auVar18,8) + ((long)uVar31 >> 0x3f) * param_1[8];
      uVar30 = (uVar31 - lVar28 >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) + lVar28 >>
               ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
      lVar34 = uVar30 * param_1[4];
      uVar31 = uVar31 - lVar34;
      if (*(char *)((long)param_1 + 0x89) != '\0') {
        lVar34 = (param_1[1] + ~uVar30) * param_1[4];
      }
      if ((char)param_1[0x11] != '\0') {
        lVar37 = (*param_1 + ~uVar32) * param_1[3];
      }
      if (*(char *)((long)param_1 + 0x8a) != '\0') {
        uVar31 = param_1[2] + ~uVar31;
      }
      lVar28 = param_1[0x16];
      lVar29 = lVar29 + 1;
      iVar27 = *(int *)(param_1[0xc] + (lVar34 + lVar37 + uVar31) * 4) + iVar27;
    }
  }
  return;
}

