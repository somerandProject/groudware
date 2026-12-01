// rea decompile_all
// name: FUN_002c3428
// address: 0x2c3428
// body: available
// range: 0x2c3428-0x2c3853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c3428(long *param_1,ulong param_2,long param_3)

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
  bool bVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  float fVar28;
  
  lVar19 = param_1[0x15];
  lVar18 = param_1[0x16];
  if (lVar18 == 1) {
    lVar18 = (long)param_2 >> 0x3f;
    if ((char)param_1[0x14] == '\0') {
      if (0 < lVar19) {
        uVar20 = ~param_2;
        fVar28 = 0.0;
        uVar21 = param_2;
        do {
          uVar23 = param_1[6];
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar21;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uVar23;
          lVar26 = SUB168(auVar5 * auVar13,8);
          lVar19 = param_1[3];
          uVar22 = (uVar21 - (lVar26 + lVar18 * uVar23) >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) +
                   lVar26 + uVar23 * ((long)uVar21 >> 0x3f) >>
                   ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
          uVar27 = param_1[8];
          uVar24 = uVar22 * lVar19;
          uVar23 = uVar24;
          if ((char)param_1[0x11] != '\0') {
            uVar23 = (*param_1 + ~uVar22) * lVar19;
          }
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar21 - uVar24;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = uVar27;
          lVar26 = SUB168(auVar6 * auVar14,8);
          uVar27 = (uVar21 + (-(uVar22 * lVar19) -
                             (lVar26 + (lVar18 - (((long)uVar24 >> 0x3f) + (ulong)(uVar21 < uVar24))
                                       ) * uVar27)) >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) +
                   lVar26 + ((long)(uVar21 - uVar24) >> 0x3f) * uVar27 >>
                   ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
          lVar25 = uVar27 * param_1[4];
          lVar26 = lVar25;
          if (*(char *)((long)param_1 + 0x89) != '\0') {
            lVar26 = (param_1[1] + ~uVar27) * param_1[4];
          }
          lVar19 = uVar21 + (-(uVar22 * lVar19) - lVar25);
          if (*(char *)((long)param_1 + 0x8a) != '\0') {
            lVar19 = uVar20 + param_1[2] + uVar24 + lVar25;
          }
          uVar20 = uVar20 - 1;
          fVar28 = fVar28 + *(float *)(param_1[0xc] + (lVar26 + uVar23 + lVar19) * 4);
          *(float *)(param_3 + uVar21 * 4) = fVar28;
          bVar17 = 0xfffffffffffffffe < uVar21;
          uVar21 = uVar21 + 1;
          lVar18 = lVar18 + (ulong)bVar17;
        } while ((long)uVar21 < (long)(param_1[0x15] + param_2));
      }
    }
    else if (0 < lVar19) {
      uVar20 = ~param_2;
      fVar28 = 0.0;
      uVar21 = param_2;
      do {
        *(float *)(param_3 + uVar21 * 4) = fVar28;
        uVar23 = param_1[6];
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar21;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar23;
        lVar26 = SUB168(auVar1 * auVar9,8);
        lVar19 = param_1[3];
        uVar22 = (uVar21 - (lVar26 + lVar18 * uVar23) >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) +
                 lVar26 + uVar23 * ((long)uVar21 >> 0x3f) >>
                 ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
        uVar27 = param_1[8];
        uVar24 = uVar22 * lVar19;
        uVar23 = uVar24;
        if ((char)param_1[0x11] != '\0') {
          uVar23 = (*param_1 + ~uVar22) * lVar19;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar21 - uVar24;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar27;
        lVar26 = SUB168(auVar2 * auVar10,8);
        uVar27 = (uVar21 + (-(uVar22 * lVar19) -
                           (lVar26 + (lVar18 - (((long)uVar24 >> 0x3f) + (ulong)(uVar21 < uVar24)))
                                     * uVar27)) >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) +
                 lVar26 + ((long)(uVar21 - uVar24) >> 0x3f) * uVar27 >>
                 ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
        lVar25 = uVar27 * param_1[4];
        lVar26 = lVar25;
        if (*(char *)((long)param_1 + 0x89) != '\0') {
          lVar26 = (param_1[1] + ~uVar27) * param_1[4];
        }
        lVar19 = uVar21 + (-(uVar22 * lVar19) - lVar25);
        if (*(char *)((long)param_1 + 0x8a) != '\0') {
          lVar19 = uVar20 + param_1[2] + uVar24 + lVar25;
        }
        bVar17 = 0xfffffffffffffffe < uVar21;
        uVar21 = uVar21 + 1;
        lVar18 = lVar18 + (ulong)bVar17;
        fVar28 = fVar28 + *(float *)(param_1[0xc] + (lVar26 + uVar23 + lVar19) * 4);
        uVar20 = uVar20 - 1;
      } while ((long)uVar21 < (long)(param_1[0x15] + param_2));
    }
  }
  else if ((char)param_1[0x14] == '\0') {
    if (0 < lVar19) {
      fVar28 = 0.0;
      lVar19 = 1;
      while( true ) {
        uVar20 = param_2 + lVar18 * (lVar19 + -1);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar20;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = param_1[6];
        lVar18 = SUB168(auVar7 * auVar15,8) + ((long)uVar20 >> 0x3f) * param_1[6];
        uVar23 = (uVar20 - lVar18 >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) + lVar18 >>
                 ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
        lVar18 = uVar23 * param_1[3];
        uVar21 = uVar20 - lVar18;
        if ((char)param_1[0x11] != '\0') {
          lVar18 = (*param_1 + ~uVar23) * param_1[3];
        }
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar21;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = param_1[8];
        lVar26 = SUB168(auVar8 * auVar16,8) + ((long)uVar21 >> 0x3f) * param_1[8];
        uVar23 = (uVar21 - lVar26 >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) + lVar26 >>
                 ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
        lVar26 = uVar23 * param_1[4];
        uVar21 = uVar21 - lVar26;
        if (*(char *)((long)param_1 + 0x89) != '\0') {
          lVar26 = (param_1[1] + ~uVar23) * param_1[4];
        }
        if (*(char *)((long)param_1 + 0x8a) != '\0') {
          uVar21 = param_1[2] + ~uVar21;
        }
        fVar28 = fVar28 + *(float *)(param_1[0xc] + (lVar26 + lVar18 + uVar21) * 4);
        *(float *)(param_3 + uVar20 * 4) = fVar28;
        if (param_1[0x15] <= lVar19) break;
        lVar18 = param_1[0x16];
        lVar19 = lVar19 + 1;
      }
    }
  }
  else if (0 < lVar19) {
    fVar28 = 0.0;
    lVar19 = 1;
    while( true ) {
      uVar21 = param_2 + lVar18 * (lVar19 + -1);
      *(float *)(param_3 + uVar21 * 4) = fVar28;
      if (param_1[0x15] <= lVar19) break;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_1[6];
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar21;
      lVar18 = SUB168(auVar3 * auVar11,8) + param_1[6] * ((long)uVar21 >> 0x3f);
      uVar20 = (uVar21 - lVar18 >> ((ulong)*(uint *)(param_1 + 7) & 0x3f)) + lVar18 >>
               ((ulong)*(uint *)((long)param_1 + 0x3c) & 0x3f);
      lVar25 = uVar20 * param_1[3];
      uVar21 = uVar21 - lVar25;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar21;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = param_1[8];
      lVar18 = SUB168(auVar4 * auVar12,8) + ((long)uVar21 >> 0x3f) * param_1[8];
      uVar23 = (uVar21 - lVar18 >> ((ulong)*(uint *)(param_1 + 9) & 0x3f)) + lVar18 >>
               ((ulong)*(uint *)((long)param_1 + 0x4c) & 0x3f);
      lVar26 = uVar23 * param_1[4];
      uVar21 = uVar21 - lVar26;
      if (*(char *)((long)param_1 + 0x89) != '\0') {
        lVar26 = (param_1[1] + ~uVar23) * param_1[4];
      }
      if ((char)param_1[0x11] != '\0') {
        lVar25 = (*param_1 + ~uVar20) * param_1[3];
      }
      if (*(char *)((long)param_1 + 0x8a) != '\0') {
        uVar21 = param_1[2] + ~uVar21;
      }
      lVar18 = param_1[0x16];
      lVar19 = lVar19 + 1;
      fVar28 = fVar28 + *(float *)(param_1[0xc] + (lVar26 + lVar25 + uVar21) * 4);
    }
  }
  return;
}

