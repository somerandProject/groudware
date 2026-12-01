// rea decompile_all
// name: FUN_001ce464
// address: 0x1ce464
// body: available
// range: 0x1ce464-0x1ce8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ce464(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  byte *__ptr;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  long lVar25;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  byte bVar29;
  int iVar30;
  ulong uVar31;
  byte *pbVar32;
  long lVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  int local_80 [8];
  
  uVar4 = *(uint *)(param_1 + 1);
  if (((int)uVar4 < 0x28) || ((int)*(uint *)((long)param_1 + 0xc) < 0x28)) {
    uVar11 = 0;
  }
  else {
    uVar3 = uVar4 >> 3;
    uVar22 = *(uint *)((long)param_1 + 0xc) >> 3;
    __ptr = (byte *)thunk_FUN_004855e0(uVar22 * uVar3);
    lVar33 = param_1[2];
    lVar21 = *param_1;
    pbVar23 = __ptr;
    for (uVar20 = 0; uVar20 != uVar22; uVar20 = uVar20 + 1) {
      lVar25 = lVar21;
      for (uVar24 = 0; uVar24 != uVar3; uVar24 = uVar24 + 1) {
        iVar30 = 0;
        uVar9 = 0;
        uVar27 = 0xff;
        lVar14 = lVar25;
        for (iVar12 = 0; iVar12 != 8; iVar12 = iVar12 + 1) {
          lVar15 = 0;
          while (lVar15 != 8) {
            bVar29 = *(byte *)(lVar14 + lVar15);
            lVar15 = lVar15 + 1;
            uVar16 = (uint)bVar29;
            uVar19 = uVar16;
            if (uVar27 <= bVar29) {
              uVar19 = uVar27;
            }
            iVar30 = iVar30 + uVar16;
            uVar1 = (uint)bVar29;
            if (uVar16 <= uVar9) {
              uVar1 = uVar9;
            }
            uVar27 = uVar19;
            uVar9 = uVar1;
          }
          lVar14 = lVar14 + (int)lVar33;
        }
        if ((int)(uVar9 - uVar27) < 0x19) {
          iVar12 = uVar27 - 0xc;
          if ((int)(uVar27 - 0xc) <= (int)uVar27 >> 1) {
            iVar12 = (int)uVar27 >> 1;
          }
          bVar29 = (byte)iVar12;
          if ((uVar20 != 0) && (uVar24 != 0)) {
            uVar9 = (uint)pbVar23[-(ulong)(uVar4 >> 3)] + (uint)pbVar23[-1] * 2 +
                    (uint)(pbVar23 + -(ulong)(uVar4 >> 3))[-1];
            bVar8 = (byte)(uVar9 >> 2);
            if (uVar9 >> 2 <= uVar27) {
              bVar8 = bVar29;
            }
            bVar29 = bVar8;
          }
        }
        else {
          bVar29 = (byte)(iVar30 + 0x20 >> 6);
        }
        *pbVar23 = bVar29;
        lVar25 = lVar25 + 8;
        pbVar23 = pbVar23 + 1;
      }
      lVar21 = lVar21 + ((int)lVar33 << 3);
    }
    if (uVar22 < 5) {
      uVar22 = 4;
    }
    pbVar23 = __ptr;
    for (iVar12 = 0; iVar12 != uVar22 - 4; iVar12 = iVar12 + 1) {
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      pbVar26 = pbVar23;
      for (iVar30 = 0; iVar30 != 5; iVar30 = iVar30 + 1) {
        for (lVar21 = 0; lVar21 != 5; lVar21 = lVar21 + 1) {
          local_80[lVar21] = local_80[lVar21] + (uint)pbVar26[lVar21];
        }
        pbVar26 = pbVar26 + uVar3;
      }
      iVar30 = 0;
      for (lVar21 = 0; lVar21 != 0x14; lVar21 = lVar21 + 4) {
        iVar30 = *(int *)((long)local_80 + lVar21) + iVar30;
      }
      *pbVar23 = (byte)(iVar30 / 0x19);
      for (iVar28 = 1; iVar7 = local_80[2], iVar6 = local_80[0], iVar28 < (int)(uVar3 - 4);
          iVar28 = iVar28 + 1) {
        iVar10 = 0;
        iVar13 = 5;
        lVar21 = 5;
        local_80[2] = local_80[3];
        local_80[3] = local_80[4];
        local_80[0] = local_80[1];
        local_80[1] = iVar7;
        do {
          pbVar26 = pbVar23 + lVar21;
          lVar21 = lVar21 + (ulong)uVar3;
          iVar13 = iVar13 + -1;
          iVar10 = iVar10 + (uint)*pbVar26;
        } while (iVar13 != 0);
        iVar30 = iVar10 + (iVar30 - iVar6);
        pbVar23[1] = (byte)(iVar30 / 0x19);
        pbVar23 = pbVar23 + 1;
        local_80[4] = iVar10;
      }
      pbVar23 = pbVar23 + 5;
    }
    FUN_001cd878(param_2,(int)param_1[1],*(undefined4 *)((long)param_1 + 0xc));
    uVar3 = *(uint *)(param_1 + 1);
    iVar12 = *(int *)(param_2 + 0xc);
    iVar30 = (int)param_1[2];
    lVar21 = *param_1;
    pbVar23 = *(byte **)(param_2 + 0x10);
    uVar4 = (int)uVar3 >> 3;
    uVar20 = (int)*(uint *)((long)param_1 + 0xc) >> 3;
    uVar22 = uVar4;
    if ((uVar3 & 7) != 0) {
      uVar22 = uVar4 + 1;
    }
    uVar24 = uVar20;
    if ((*(uint *)((long)param_1 + 0xc) & 7) != 0) {
      uVar24 = uVar20 + 1;
    }
    pbVar26 = (byte *)(lVar21 + 3);
    pbVar18 = __ptr;
    uVar27 = 0;
    while (uVar27 != (uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU))) {
      iVar28 = 0;
      uVar9 = 8;
      if ((int)uVar20 <= (int)uVar27) {
        uVar9 = *(int *)((long)param_1 + 0xc) + uVar27 * -8;
      }
      uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
      pbVar32 = pbVar26;
      lVar33 = lVar21;
      pbVar34 = pbVar18;
      pbVar35 = pbVar23;
      uVar19 = 0;
      while (uVar19 != (uVar22 & ((int)uVar22 >> 0x1f ^ 0xffffffffU))) {
        bVar29 = *pbVar34;
        uVar16 = uVar9;
        pbVar36 = pbVar32;
        pbVar5 = pbVar35;
        if ((int)uVar19 < (int)uVar4) {
          for (; uVar16 != 0; uVar16 = uVar16 - 1) {
            bVar8 = (pbVar36[-3] < bVar29) << 7 | 0x40;
            if (bVar29 <= pbVar36[-2]) {
              bVar8 = (pbVar36[-3] < bVar29) << 7;
            }
            bVar2 = bVar8 | 0x20;
            if (bVar29 <= pbVar36[-1]) {
              bVar2 = bVar8;
            }
            bVar8 = bVar2 | 0x10;
            if (bVar29 <= *pbVar36) {
              bVar8 = bVar2;
            }
            bVar2 = bVar8 | 8;
            if (bVar29 <= pbVar36[1]) {
              bVar2 = bVar8;
            }
            bVar8 = bVar2 | 4;
            if (bVar29 <= pbVar36[2]) {
              bVar8 = bVar2;
            }
            bVar2 = bVar8 | 2;
            if (bVar29 <= pbVar36[3]) {
              bVar2 = bVar8;
            }
            *pbVar5 = bVar2 | pbVar36[4] < bVar29;
            pbVar36 = pbVar36 + iVar30;
            pbVar5 = pbVar5 + iVar12;
          }
        }
        else {
          uVar1 = (int)param_1[1] + iVar28;
          pbVar36 = pbVar35;
          lVar25 = lVar33;
          for (uVar16 = 0; uVar16 != uVar9; uVar16 = uVar16 + 1) {
            uVar17 = 0x80;
            for (uVar31 = 0; (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) != uVar31;
                uVar31 = uVar31 + 1) {
              if (*(byte *)(lVar25 + uVar31) < bVar29) {
                *pbVar36 = *pbVar36 | (byte)uVar17;
              }
              uVar17 = uVar17 >> 1;
            }
            lVar25 = lVar25 + iVar30;
            pbVar36 = pbVar36 + iVar12;
          }
        }
        lVar33 = lVar33 + 8;
        pbVar35 = pbVar35 + 1;
        iVar28 = iVar28 + -8;
        if ((int)uVar19 < (int)(uVar4 - 3) && 1 < uVar19) {
          pbVar34 = pbVar34 + 1;
        }
        pbVar32 = pbVar32 + 8;
        uVar19 = uVar19 + 1;
      }
      lVar21 = lVar21 + (iVar30 << 3);
      pbVar23 = pbVar23 + (iVar12 << 3);
      pbVar35 = pbVar18 + ((long)((ulong)uVar3 << 0x20) >> 0x23);
      if ((int)(uVar20 - 3) <= (int)uVar27 || uVar27 < 2) {
        pbVar35 = pbVar18;
      }
      pbVar26 = pbVar26 + (iVar30 << 3);
      pbVar18 = pbVar35;
      uVar27 = uVar27 + 1;
    }
    free(__ptr);
    uVar11 = 1;
  }
  return uVar11;
}

