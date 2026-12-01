// rea decompile_all
// name: FUN_002e0aec
// address: 0x2e0aec
// body: available
// range: 0x2e0aec-0x2e0dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002e0aec(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4,
            int *param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined7 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  long lVar23;
  uint uVar24;
  undefined8 uVar25;
  
  iVar11 = param_5[0x1a];
  iVar13 = param_5[0x14];
  if (iVar11 < 1) {
    iVar17 = param_5[0x1c];
  }
  else {
    iVar17 = param_5[0x1c];
    iVar5 = iVar13 + param_5[0x13] * 4;
    if (0 < iVar5) {
      iVar15 = 0;
      puVar10 = param_3;
      do {
        param_1 = puVar10;
        iVar18 = iVar5;
        do {
          Hint_Prefetch(param_1,0,0,0);
          iVar18 = iVar18 + -1;
          param_1 = (undefined8 *)((long)param_1 + (long)*param_5);
        } while (iVar18 != 0);
        iVar15 = iVar15 + 1;
        puVar10 = (undefined8 *)((long)puVar10 + (long)iVar17);
      } while (iVar15 != iVar11);
    }
  }
  lVar12 = (long)param_5[0x1e];
  if (param_5[0x12] <= param_5[0x13]) {
    iVar13 = 4;
  }
  uVar4 = (iVar13 + param_5[0x12] * 4) - 4;
  if ((int)uVar4 < 0x10) {
    if ((int)uVar4 < 4) {
      if (0 < iVar11) {
        if ((int)uVar4 < 1) {
          do {
            Hint_Prefetch(param_4,2,0,0);
            *param_4 = 0;
            Hint_Prefetch(param_4 + 2,2,0,0);
            *(undefined8 *)(param_4 + 3) = 0;
            *(undefined8 *)(param_4 + 1) = 0;
            iVar11 = iVar11 + -1;
            param_4 = (undefined4 *)((long)param_4 + lVar12);
          } while (iVar11 != 0);
        }
        else {
          lVar16 = 0;
          iVar13 = 0;
          lVar14 = (long)param_3 + -1;
          uVar22 = 0;
          do {
            uVar7 = (ulong)uVar4;
            do {
              puVar1 = (undefined1 *)(lVar14 + uVar7);
              uVar22 = NEON_shl(uVar22,8);
              uVar7 = uVar7 - 1;
              uVar20 = (undefined7)((ulong)uVar22 >> 8);
              uVar22 = CONCAT71(uVar20,*puVar1);
            } while (uVar7 != 0);
            uVar22 = CONCAT71(uVar20,*puVar1);
            puVar19 = (undefined4 *)((long)param_4 + lVar16);
            iVar13 = iVar13 + 1;
            uVar21 = (undefined4)uVar22;
            lVar16 = lVar16 + lVar12;
            Hint_Prefetch(puVar19,2,0,0);
            *puVar19 = uVar21;
            Hint_Prefetch(puVar19 + 2,2,0,0);
            *(ulong *)(puVar19 + 3) = CONCAT44(uVar21,uVar21);
            *(ulong *)(puVar19 + 1) = CONCAT44(uVar21,uVar21);
            lVar14 = lVar14 + iVar17;
          } while (iVar13 != iVar11);
        }
      }
    }
    else if (0 < iVar11) {
      lVar14 = 0;
      lVar16 = 0;
      iVar13 = 0;
      lVar23 = 0;
      puVar10 = param_3;
      puVar19 = param_4;
      do {
        lVar8 = 0;
        do {
          lVar9 = lVar8;
          uVar21 = *(undefined4 *)((long)puVar10 + lVar9);
          uVar24 = (uint)((ulong)lVar23 >> 0x20);
          lVar23 = (ulong)uVar24 << 0x20;
          lVar8 = lVar9 + 4;
          Hint_Prefetch((undefined4 *)((long)puVar19 + lVar9),2,0,0);
          *(undefined4 *)((long)puVar19 + lVar9) = uVar21;
        } while (lVar9 + 8U <= (ulong)uVar4);
        lVar23 = CONCAT44(uVar24,uVar21);
        if ((int)lVar8 < (int)uVar4) {
          puVar3 = (undefined4 *)((long)puVar19 + lVar8);
          lVar8 = lVar9 + 8;
          Hint_Prefetch(puVar3,2,0,0);
          lVar23 = NEON_sshl(CONCAT44(uVar24,*(undefined4 *)
                                              ((long)param_3 + lVar14 + ((ulong)uVar4 - 4))),
                             (long)(int)(uVar4 * 8 | 0xffffffe0));
          *puVar3 = (int)lVar23;
        }
        iVar13 = iVar13 + 1;
        param_1 = (undefined8 *)((long)param_4 + (int)lVar8 + lVar16);
        uVar21 = (undefined4)lVar23;
        lVar16 = lVar16 + lVar12;
        lVar14 = lVar14 + iVar17;
        puVar19 = (undefined4 *)((long)puVar19 + lVar12);
        puVar10 = (undefined8 *)((long)puVar10 + (long)iVar17);
        Hint_Prefetch(param_1,2,0,0);
        Hint_Prefetch((long)param_1 + 0xc,2,0,0);
        param_1[1] = CONCAT44(uVar21,uVar21);
        *param_1 = CONCAT44(uVar21,uVar21);
      } while (iVar13 != iVar11);
    }
  }
  else if (0 < iVar11) {
    lVar14 = 0;
    lVar16 = 0;
    iVar13 = 0;
    uVar22 = 0;
    puVar10 = param_3;
    puVar19 = param_4;
    do {
      uVar7 = 0;
      do {
        uVar6 = uVar7;
        uVar25 = *(undefined8 *)((long)puVar10 + uVar6);
        puVar2 = (undefined8 *)((long)puVar19 + uVar6);
        uVar7 = uVar6 + 0x10;
        Hint_Prefetch(puVar2,2,0,0);
        puVar2[1] = ((undefined8 *)((long)puVar10 + uVar6))[1];
        *puVar2 = uVar25;
      } while (uVar6 + 0x20 <= (ulong)uVar4);
      if ((int)(uVar6 + 0x18) <= (int)uVar4) {
        uVar22 = *(undefined8 *)((long)puVar10 + uVar7);
        Hint_Prefetch((undefined8 *)((long)puVar19 + uVar7),2,0,0);
        *(undefined8 *)((long)puVar19 + uVar7) = uVar22;
        uVar7 = uVar6 + 0x18 & 0xffffffff;
      }
      iVar5 = (int)uVar7;
      if (iVar5 < (int)uVar4) {
        puVar2 = (undefined8 *)((long)param_4 + iVar5 + lVar16);
        iVar5 = iVar5 + 8;
        Hint_Prefetch(puVar2,2,0,0);
        uVar22 = NEON_sshl(*(undefined8 *)((long)param_3 + lVar14 + ((ulong)uVar4 - 8)),
                           (long)(int)(uVar4 * 8 | 0xffffffc0));
        *puVar2 = uVar22;
      }
      iVar13 = iVar13 + 1;
      param_1 = (undefined8 *)((long)param_4 + iVar5 + lVar16);
      lVar16 = lVar16 + lVar12;
      lVar14 = lVar14 + iVar17;
      puVar19 = (undefined4 *)((long)puVar19 + lVar12);
      puVar10 = (undefined8 *)((long)puVar10 + (long)iVar17);
      Hint_Prefetch(param_1,2,0,0);
      Hint_Prefetch(param_1 + 1,2,0,0);
      *param_1 = uVar22;
      param_1[1] = uVar22;
    } while (iVar13 != iVar11);
  }
  return param_1;
}

