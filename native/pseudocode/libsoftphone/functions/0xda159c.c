// rea decompile_all
// name: FUN_00da159c
// address: 0xda159c
// body: available
// range: 0xda159c-0xda23e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da1f40) */
/* WARNING: Removing unreachable block (ram,0x00da1f54) */
/* WARNING: Removing unreachable block (ram,0x00da1f5c) */
/* WARNING: Removing unreachable block (ram,0x00da1f64) */
/* WARNING: Removing unreachable block (ram,0x00da1f78) */
/* WARNING: Removing unreachable block (ram,0x00da1b30) */
/* WARNING: Removing unreachable block (ram,0x00da1b44) */
/* WARNING: Removing unreachable block (ram,0x00da1b4c) */
/* WARNING: Removing unreachable block (ram,0x00da1b54) */
/* WARNING: Removing unreachable block (ram,0x00da1b68) */
/* WARNING: Removing unreachable block (ram,0x00da1914) */
/* WARNING: Removing unreachable block (ram,0x00da1930) */
/* WARNING: Removing unreachable block (ram,0x00da193c) */
/* WARNING: Removing unreachable block (ram,0x00da16f8) */
/* WARNING: Removing unreachable block (ram,0x00da1714) */
/* WARNING: Removing unreachable block (ram,0x00da1720) */
/* WARNING: Removing unreachable block (ram,0x00da1728) */
/* WARNING: Removing unreachable block (ram,0x00da1740) */
/* WARNING: Removing unreachable block (ram,0x00da1944) */
/* WARNING: Removing unreachable block (ram,0x00da195c) */
/* WARNING: Removing unreachable block (ram,0x00da1d38) */
/* WARNING: Removing unreachable block (ram,0x00da1d4c) */
/* WARNING: Removing unreachable block (ram,0x00da1d54) */
/* WARNING: Removing unreachable block (ram,0x00da1d5c) */
/* WARNING: Removing unreachable block (ram,0x00da1d70) */
/* WARNING: Removing unreachable block (ram,0x00da20e8) */
/* WARNING: Removing unreachable block (ram,0x00da20fc) */

long FUN_00da159c(uint *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  undefined8 local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  int local_70;
  
  uVar17 = *param_1;
  if (uVar17 < 3) {
    local_78 = (&PTR_s_Disabled_013e7148)[(int)uVar17];
    local_70 = *(int *)(&DAT_002d8d84 + (long)(int)uVar17 * 4);
  }
  else {
    local_70 = 3;
    local_78 = "!!!";
  }
  uVar7 = FUN_0121b4a8(&local_78);
  local_78 = "Mode";
  local_70 = 4;
                    /* try { // try from 00da1624 to 00da162f has its CatchHandler @ 00da2448 */
  lVar8 = FUN_008ad5b4(param_2 + 0x20,&local_78);
  lVar12 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar7;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar19 = (void *)(lVar12 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
  bVar5 = (char)param_1[0x1a] != '\0';
  local_78 = "No";
  if (bVar5) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar5) {
    local_70 = 3;
  }
                    /* try { // try from 00da168c to 00da1693 has its CatchHandler @ 00da2434 */
  uVar7 = FUN_0121b4a8(&local_78);
  local_78 = "UseRtpSavpTransportByDefault";
  local_70 = 0x1c;
                    /* try { // try from 00da16ac to 00da16b7 has its CatchHandler @ 00da23f4 */
  lVar8 = FUN_008ad5b4(param_2 + 0x20,&local_78);
  lVar12 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar7;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar19 = (void *)(lVar12 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
  lVar8 = param_2 + 0x10;
  local_88 = "TlsOptions";
  local_80 = 10;
  lVar9 = FUN_0081a9b4(lVar8,&local_88);
  lVar12 = lVar9 + 0x20;
  FUN_010ba228(&local_98,(long)param_1 + 10);
  local_70 = local_90;
  local_78 = local_98;
  local_90 = 0;
  local_98 = "";
  uVar7 = FUN_0121b4a8(&local_78);
  local_70 = 10;
  local_78 = "MinVersion";
                    /* try { // try from 00da17c0 to 00da17cb has its CatchHandler @ 00da23ec */
  lVar10 = FUN_008ad5b4(lVar12,&local_78);
  lVar13 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar7;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
                    /* try { // try from 00da1800 to 00da182f has its CatchHandler @ 00da2490 */
  FUN_010ba228(&local_a8,(long)param_1 + 0xe);
  local_70 = local_a0;
  local_a0 = 0;
  local_78 = local_a8;
  local_a8 = "";
  uVar7 = FUN_0121b4a8(&local_78);
  local_78 = "MaxVersion";
  local_70 = 10;
                    /* try { // try from 00da1848 to 00da1853 has its CatchHandler @ 00da23e4 */
  lVar10 = FUN_008ad5b4(lVar12,&local_78);
  lVar13 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar7;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
  uVar17 = param_1[0xd];
  local_78 = "MinRsaModulusSizeInBits";
  local_70 = 0x17;
                    /* try { // try from 00da189c to 00da18af has its CatchHandler @ 00da2464 */
  uVar7 = FUN_008ad5b4(lVar12,&local_78);
  FUN_0121e980(uVar7,uVar17);
  uVar17 = param_1[0xf];
  local_78 = "MinDhModulusSizeInBits";
  local_70 = 0x16;
                    /* try { // try from 00da18c8 to 00da18db has its CatchHandler @ 00da2460 */
  uVar7 = FUN_008ad5b4(lVar12,&local_78);
  FUN_0121e980(uVar7,uVar17);
  uVar17 = param_1[0x11];
  local_78 = "DhModulusIsPrimeTestIterationCount";
  local_70 = 0x22;
                    /* try { // try from 00da18f4 to 00da1907 has its CatchHandler @ 00da245c */
  uVar7 = FUN_008ad5b4(lVar12,&local_78);
  FUN_0121e980(uVar7,uVar17);
  local_b8 = "CipherSuites";
  local_b0 = 0xc;
  lVar12 = FUN_0081a9b4(lVar9 + 0x10,&local_b8);
  if (param_1[6] != 0) {
    lVar10 = 0;
    uVar21 = 0;
    do {
      lVar20 = *(long *)(param_1 + 4);
      local_78 = "CipherSuite";
      local_70 = 0xb;
      local_98 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00da19e4 to 00da19ef has its CatchHandler @ 00da256c */
      lVar13 = FUN_0122afdc(lVar12 + 0x10,&local_98);
      if (*(int *)(local_98 + -4) != 0) {
        pcVar16 = local_98 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar16);
        if (iVar6 == 1) {
          operator_delete__(pcVar16);
        }
      }
      puVar1 = (undefined8 *)(lVar20 + lVar10);
      pcVar16 = (char *)*puVar1;
      local_70 = *(int *)(puVar1 + 1);
      local_78 = "";
      if (pcVar16 != (char *)0x0) {
        local_78 = pcVar16;
      }
      uVar7 = FUN_0121b4a8(&local_78);
      local_78 = "Identifier";
      local_70 = 10;
                    /* try { // try from 00da1a68 to 00da1a73 has its CatchHandler @ 00da2558 */
      lVar11 = FUN_008ad5b4(lVar13 + 0x20,&local_78);
      lVar14 = *(long *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = uVar7;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar19 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      bVar5 = *(char *)(lVar20 + lVar10 + 0x11) != '\0';
      local_78 = "No";
      if (bVar5) {
        local_78 = "Yes";
      }
      local_70 = 2;
      if (bVar5) {
        local_70 = 3;
      }
                    /* try { // try from 00da1ad0 to 00da1ad7 has its CatchHandler @ 00da254c */
      uVar7 = FUN_0121b4a8(&local_78);
      local_70 = 7;
      local_78 = "Enabled";
                    /* try { // try from 00da1aec to 00da1af7 has its CatchHandler @ 00da2514 */
      lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_78);
      lVar20 = *(long *)(lVar13 + 8);
      *(undefined8 *)(lVar13 + 8) = uVar7;
      if (*(int *)(lVar20 + -4) != 0) {
        pvVar19 = (void *)(lVar20 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      uVar21 = uVar21 + 1;
      lVar10 = lVar10 + 0x18;
    } while (uVar21 != param_1[6]);
  }
  local_c0 = 0xe;
  local_c8 = "EllipticCurves";
  lVar12 = FUN_0081a9b4(lVar9 + 0x10,&local_c8);
  if (param_1[10] != 0) {
    lVar9 = 0;
    uVar21 = 0;
    do {
      lVar13 = *(long *)(param_1 + 8);
      local_78 = "EllipticCurve";
      local_70 = 0xd;
      local_98 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00da1be8 to 00da1bf3 has its CatchHandler @ 00da2510 */
      lVar10 = FUN_0122afdc(lVar12 + 0x10,&local_98);
      if (*(int *)(local_98 + -4) != 0) {
        pcVar16 = local_98 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar16);
        if (iVar6 == 1) {
          operator_delete__(pcVar16);
        }
      }
      puVar1 = (undefined8 *)(lVar13 + lVar9);
      pcVar16 = (char *)*puVar1;
      local_70 = *(int *)(puVar1 + 1);
      local_78 = "";
      if (pcVar16 != (char *)0x0) {
        local_78 = pcVar16;
      }
      uVar7 = FUN_0121b4a8(&local_78);
      local_78 = "Identifier";
      local_70 = 10;
                    /* try { // try from 00da1c6c to 00da1c77 has its CatchHandler @ 00da24fc */
      lVar20 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar11 = *(long *)(lVar20 + 8);
      *(undefined8 *)(lVar20 + 8) = uVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar19 = (void *)(lVar11 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      bVar5 = *(char *)(lVar13 + lVar9 + 0x11) != '\0';
      local_78 = "No";
      if (bVar5) {
        local_78 = "Yes";
      }
      local_70 = 2;
      if (bVar5) {
        local_70 = 3;
      }
                    /* try { // try from 00da1cd8 to 00da1cdf has its CatchHandler @ 00da24f0 */
      uVar7 = FUN_0121b4a8(&local_78);
      local_70 = 7;
      local_78 = "Enabled";
                    /* try { // try from 00da1cf4 to 00da1cff has its CatchHandler @ 00da24bc */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar13 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar7;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar19 = (void *)(lVar13 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      uVar21 = uVar21 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar21 != param_1[10]);
  }
  local_d0 = 0xc;
  local_d8 = "CipherSuites";
  lVar12 = FUN_0081a9b4(lVar8,&local_d8);
  if (param_1[0x14] != 0) {
    lVar9 = 0;
    uVar21 = 0;
    do {
      lVar13 = *(long *)(param_1 + 0x12);
      local_78 = "CipherSuite";
      local_70 = 0xb;
      local_98 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00da1df4 to 00da1dff has its CatchHandler @ 00da24b8 */
      lVar10 = FUN_0122afdc(lVar12 + 0x10,&local_98);
      if (*(int *)(local_98 + -4) != 0) {
        pcVar16 = local_98 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar16);
        if (iVar6 == 1) {
          operator_delete__(pcVar16);
        }
      }
      puVar1 = (undefined8 *)(lVar13 + lVar9);
      pcVar16 = (char *)*puVar1;
      local_70 = *(int *)(puVar1 + 1);
      local_78 = "";
      if (pcVar16 != (char *)0x0) {
        local_78 = pcVar16;
      }
      uVar7 = FUN_0121b4a8(&local_78);
      local_78 = "Identifier";
      local_70 = 10;
                    /* try { // try from 00da1e78 to 00da1e83 has its CatchHandler @ 00da24b4 */
      lVar20 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar11 = *(long *)(lVar20 + 8);
      *(undefined8 *)(lVar20 + 8) = uVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar19 = (void *)(lVar11 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      bVar5 = *(char *)(lVar13 + lVar9 + 0x11) != '\0';
      local_78 = "No";
      if (bVar5) {
        local_78 = "Yes";
      }
      local_70 = 2;
      if (bVar5) {
        local_70 = 3;
      }
                    /* try { // try from 00da1ee0 to 00da1ee7 has its CatchHandler @ 00da24b0 */
      uVar7 = FUN_0121b4a8(&local_78);
      local_70 = 7;
      local_78 = "Enabled";
                    /* try { // try from 00da1efc to 00da1f07 has its CatchHandler @ 00da24ac */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar13 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar7;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar19 = (void *)(lVar13 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
      uVar21 = uVar21 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar21 != param_1[0x14]);
  }
  local_e0 = 0xb;
  local_e8 = "Certificate";
  lVar8 = FUN_0081a9b4(lVar8,&local_e8);
  plVar15 = *(long **)(param_1 + 0x16);
  if ((plVar15 == (long *)0x0) || ((int)plVar15[1] == 0)) {
    return param_2;
  }
  uVar21 = 0;
LAB_00da1ff8:
  lVar12 = *plVar15;
  local_78 = "Section";
  local_70 = 7;
  local_98 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00da201c to 00da2027 has its CatchHandler @ 00da24a8 */
  lVar9 = FUN_0122afdc(lVar8 + 0x10,&local_98);
  if (*(int *)(local_98 + -4) != 0) {
    pcVar16 = local_98 + -8;
    iVar6 = FUN_013a0a00(0xffffffff,pcVar16);
    if (iVar6 == 1) {
      operator_delete__(pcVar16);
    }
  }
  puVar1 = (undefined8 *)(lVar12 + uVar21 * 0x20);
  local_78 = "";
  if ((char *)*puVar1 != (char *)0x0) {
    local_78 = (char *)*puVar1;
  }
  local_70 = *(int *)(puVar1 + 1);
  uVar7 = FUN_0121b4a8(&local_78);
  local_78 = "Name";
  local_70 = 4;
                    /* try { // try from 00da20a4 to 00da20af has its CatchHandler @ 00da2494 */
  lVar10 = FUN_008ad5b4(lVar9 + 0x20,&local_78);
  lVar13 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar7;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar19 = (void *)(lVar13 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
  }
  lVar10 = 0xf;
  iVar6 = *(int *)(puVar1 + 1);
  if (iVar6 == 0xf) {
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = (&UNK_002a11c1)[lVar10];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  if (iVar6 == 0xf) {
    lVar10 = 0xf;
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = "Address: Address field too long"[lVar10 + 0x1f];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  if (iVar6 == 0xe) {
    lVar10 = 0xe;
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = "Portuguese"[lVar10 + 10];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  if (iVar6 == 0x15) {
    lVar10 = 0x15;
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = (&DAT_002b2d6e)[lVar10];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  if (iVar6 == 0xb) {
    lVar10 = 0xb;
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = "Received Client Finished"[lVar10 + 0x18];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  if (iVar6 == 0xf) {
    lVar10 = 0xf;
    do {
      if (lVar10 == 0) goto LAB_00da2370;
      bVar3 = "CERTIFICATE"[lVar10 + 0xb];
      bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
      lVar10 = lVar10 + -1;
      uVar17 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar17 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
    } while (uVar17 == uVar18);
  }
  lVar12 = lVar12 + uVar21 * 0x20;
  local_f8 = *(undefined8 *)(lVar12 + 0x10);
  local_f0 = *(undefined4 *)(lVar12 + 0x18);
  FUN_0104d388(lVar9 + 8,&local_f8,0);
  goto LAB_00da1fe4;
LAB_00da2370:
  local_78 = "********";
  local_70 = 8;
  uVar7 = FUN_0121b4a8(&local_78);
  lVar12 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar7;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar19 = (void *)(lVar12 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar6 == 1) {
      operator_delete__(pvVar19);
    }
  }
LAB_00da1fe4:
  plVar15 = *(long **)(param_1 + 0x16);
  uVar21 = uVar21 + 1;
  if (uVar21 == *(uint *)(plVar15 + 1)) {
    return param_2;
  }
  goto LAB_00da1ff8;
}

