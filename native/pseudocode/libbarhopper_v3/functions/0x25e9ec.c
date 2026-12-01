// rea decompile_all
// name: FUN_0025e9ec
// address: 0x25e9ec
// body: available
// range: 0x25e9ec-0x25edc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e9ec(long param_1,undefined8 *param_2)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  
  *(undefined8 *)(param_1 + 8) = *param_2;
  uVar8 = param_2[1];
  puVar16 = (ulong *)(param_1 + 0x20);
  *puVar16 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x18) = uVar8;
  uVar17 = param_2[6];
  if (uVar17 == 0) {
    uVar18 = 0;
    goto LAB_0025eda4;
  }
  lVar5 = param_2[4];
  uVar6 = param_2[5];
  lVar10 = 0;
  if (uVar17 != 0) {
    lVar10 = 0x7fffffffffffffff / (long)uVar17;
  }
  if (lVar10 < 1) {
    FUN_004855e0(0xffffffffffffffff);
    uVar18 = *puVar16;
    if (*(ulong *)(param_1 + 0x28) == uVar17) goto LAB_0025ea50;
LAB_0025ebe8:
    if (uVar18 != 0) {
      free(*(void **)(uVar18 - 8));
    }
    if ((long)uVar17 < 1) {
      uVar18 = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(ulong *)(param_1 + 0x28) = uVar17;
      goto LAB_0025eda4;
    }
    if (uVar17 >> 0x3e != 0) {
      FUN_004855e0(0xffffffffffffffff);
    }
    pvVar7 = malloc(uVar17 * 4 + 0x10);
    if (pvVar7 == (void *)0x0) {
      uVar18 = 0;
    }
    else {
      uVar18 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar18 - 8) = pvVar7;
    }
    if ((uVar17 * 4 != 0) && (uVar18 == 0)) {
      FUN_004855e0(0xffffffffffffffff);
    }
    *(ulong *)(param_1 + 0x20) = uVar18;
    *(ulong *)(param_1 + 0x28) = uVar17;
    if (1 < (long)uVar6) goto LAB_0025ea64;
LAB_0025ec5c:
    uVar9 = 0;
    lVar10 = lVar5;
    do {
      pfVar1 = (float *)(lVar5 + uVar9 * uVar6 * 4);
      uVar11 = uVar6;
      if ((((ulong)pfVar1 & 3) == 0) &&
         (uVar11 = (ulong)-((uint)pfVar1 >> 2) & 3, (long)uVar6 <= (long)uVar11)) {
        uVar11 = uVar6;
      }
      uVar13 = uVar6 - uVar11;
      uVar4 = uVar13 + 3;
      uVar12 = uVar13 + 7;
      if (-1 < (long)uVar13) {
        uVar4 = uVar13;
        uVar12 = uVar13;
      }
      if (uVar13 + 3 < 7) {
        fVar20 = *pfVar1;
      }
      else {
        lVar14 = uVar11 * 4;
        auVar19 = *(undefined1 (*) [16])(pfVar1 + uVar11);
        if (7 < (long)uVar13) {
          auVar22 = *(undefined1 (*) [16])(pfVar1 + uVar11 + 4);
          lVar2 = (uVar12 & 0xfffffffffffffff8) + uVar11;
          if (0xf < (long)uVar13) {
            lVar15 = uVar11 + 8;
            do {
              lVar3 = lVar10 + lVar14;
              lVar15 = lVar15 + 8;
              lVar14 = lVar14 + 0x20;
              auVar19 = NEON_fmax(auVar19,*(undefined1 (*) [16])(lVar3 + 0x20),4);
              auVar22 = NEON_fmax(auVar22,*(undefined1 (*) [16])(lVar3 + 0x30),4);
            } while (lVar15 < lVar2);
          }
          auVar19 = NEON_fmax(auVar19,auVar22,4);
          if ((long)(uVar12 & 0xfffffffffffffff8) < (long)(uVar4 & 0xfffffffffffffffc)) {
            auVar19 = NEON_fmax(auVar19,*(undefined1 (*) [16])(pfVar1 + lVar2),4);
          }
        }
        fVar20 = auVar19._8_4_;
        if (auVar19._8_4_ <= auVar19._0_4_) {
          fVar20 = auVar19._0_4_;
        }
        fVar21 = auVar19._12_4_;
        if (auVar19._12_4_ <= auVar19._4_4_) {
          fVar21 = auVar19._4_4_;
        }
        if (fVar21 <= fVar20) {
          fVar21 = fVar20;
        }
        if (0 < (long)uVar11) {
          uVar12 = 0;
          fVar20 = fVar21;
          do {
            fVar21 = *(float *)(lVar10 + uVar12 * 4);
            uVar12 = uVar12 + 1;
            if (fVar21 <= fVar20) {
              fVar21 = fVar20;
            }
            fVar20 = fVar21;
          } while (uVar11 != uVar12);
        }
        lVar14 = (uVar4 & 0xfffffffffffffffc) + uVar11;
        while (fVar20 = fVar21, lVar14 < (long)uVar6) {
          fVar21 = *(float *)(lVar10 + lVar14 * 4);
          lVar14 = lVar14 + 1;
          if (fVar21 <= fVar20) {
            fVar21 = fVar20;
          }
        }
      }
      *(float *)(uVar18 + uVar9 * 4) = fVar20;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + uVar6 * 4;
    } while (uVar9 != uVar17);
  }
  else {
    uVar18 = *puVar16;
    if (uVar17 != 0) goto LAB_0025ebe8;
LAB_0025ea50:
    *(ulong *)(param_1 + 0x28) = uVar17;
    if ((long)uVar17 < 1) goto LAB_0025eda4;
    if ((long)uVar6 < 2) goto LAB_0025ec5c;
LAB_0025ea64:
    uVar9 = 0;
    lVar10 = lVar5;
    do {
      pfVar1 = (float *)(lVar5 + uVar9 * uVar6 * 4);
      uVar11 = uVar6;
      if ((((ulong)pfVar1 & 3) == 0) &&
         (uVar11 = (ulong)-((uint)pfVar1 >> 2) & 3, (long)uVar6 <= (long)uVar11)) {
        uVar11 = uVar6;
      }
      uVar13 = uVar6 - uVar11;
      uVar4 = uVar13 + 3;
      uVar12 = uVar13 + 7;
      if (-1 < (long)uVar13) {
        uVar4 = uVar13;
        uVar12 = uVar13;
      }
      if (uVar13 + 3 < 7) {
        uVar11 = 1;
        fVar21 = *pfVar1;
        do {
          fVar20 = *(float *)(lVar10 + uVar11 * 4);
          uVar11 = uVar11 + 1;
          if (fVar20 <= fVar21) {
            fVar20 = fVar21;
          }
          fVar21 = fVar20;
        } while (uVar6 != uVar11);
      }
      else {
        lVar14 = uVar11 * 4;
        auVar19 = *(undefined1 (*) [16])(pfVar1 + uVar11);
        if (7 < (long)uVar13) {
          auVar22 = *(undefined1 (*) [16])(pfVar1 + uVar11 + 4);
          lVar2 = (uVar12 & 0xfffffffffffffff8) + uVar11;
          if (0xf < (long)uVar13) {
            lVar15 = uVar11 + 8;
            do {
              lVar3 = lVar10 + lVar14;
              lVar15 = lVar15 + 8;
              lVar14 = lVar14 + 0x20;
              auVar19 = NEON_fmax(auVar19,*(undefined1 (*) [16])(lVar3 + 0x20),4);
              auVar22 = NEON_fmax(auVar22,*(undefined1 (*) [16])(lVar3 + 0x30),4);
            } while (lVar15 < lVar2);
          }
          auVar19 = NEON_fmax(auVar19,auVar22,4);
          if ((long)(uVar12 & 0xfffffffffffffff8) < (long)(uVar4 & 0xfffffffffffffffc)) {
            auVar19 = NEON_fmax(auVar19,*(undefined1 (*) [16])(pfVar1 + lVar2),4);
          }
        }
        fVar20 = auVar19._8_4_;
        if (auVar19._8_4_ <= auVar19._0_4_) {
          fVar20 = auVar19._0_4_;
        }
        fVar21 = auVar19._12_4_;
        if (auVar19._12_4_ <= auVar19._4_4_) {
          fVar21 = auVar19._4_4_;
        }
        if (fVar21 <= fVar20) {
          fVar21 = fVar20;
        }
        if (0 < (long)uVar11) {
          uVar12 = 0;
          fVar20 = fVar21;
          do {
            fVar21 = *(float *)(lVar10 + uVar12 * 4);
            uVar12 = uVar12 + 1;
            if (fVar21 <= fVar20) {
              fVar21 = fVar20;
            }
            fVar20 = fVar21;
          } while (uVar11 != uVar12);
        }
        lVar14 = (uVar4 & 0xfffffffffffffffc) + uVar11;
        while (fVar20 = fVar21, lVar14 < (long)uVar6) {
          fVar21 = *(float *)(lVar10 + lVar14 * 4);
          lVar14 = lVar14 + 1;
          if (fVar21 <= fVar20) {
            fVar21 = fVar20;
          }
        }
      }
      *(float *)(uVar18 + uVar9 * 4) = fVar20;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + uVar6 * 4;
    } while (uVar9 != uVar17);
  }
  uVar18 = *puVar16;
LAB_0025eda4:
  *(ulong *)(param_1 + 0x30) = uVar18;
  *(undefined8 *)(param_1 + 0x40) = param_2[6];
  return;
}

