// rea decompile_all
// name: FUN_00b44088
// address: 0xb44088
// body: available
// range: 0xb44088-0xb44937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b44088(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  code *pcVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  short *psVar17;
  byte *pbVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *pbVar23;
  char *local_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  long *local_b8;
  undefined8 *local_b0;
  long *local_a8;
  undefined8 *local_a0;
  long *local_98;
  undefined8 *local_90;
  long *local_88;
  byte *local_80;
  uint local_78;
  char *local_70;
  undefined4 local_68;
  long *local_60;
  undefined1 local_58 [8];
  long *local_50;
  int local_48;
  int local_28 [2];
  
  local_60 = (long *)(local_58 + 4);
  local_58 = (undefined1  [8])0x0;
                    /* try { // try from 00b440b4 to 00b440bb has its CatchHandler @ 00b44a58 */
  FUN_010816cc(param_1,&local_60,*(undefined4 *)(param_1 + 0x18));
  local_50 = (long *)&DAT_002bc31a;
  if (local_60 != (long *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58._0_4_;
                    /* try { // try from 00b440dc to 00b440ef has its CatchHandler @ 00b44a54 */
  FUN_01233ffc(local_28,&local_50,0x16,0);
  FUN_0121c4d4(&local_60);
  iVar9 = local_28[0];
  if (local_28[0] < 0) {
    local_68 = 0x1c;
    local_70 = "File doesn\'t exists at: %{}\n";
                    /* try { // try from 00b4417c to 00b4418b has its CatchHandler @ 00b44a28 */
    FUN_00969e1c(&local_60,&local_70,param_1);
    local_50 = (long *)&DAT_002bc31a;
    if (local_60 != (long *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58._0_4_;
                    /* try { // try from 00b441a4 to 00b441ab has its CatchHandler @ 00b44a18 */
    FUN_00c30fe4(&local_50);
    FUN_0121c4d4(&local_60);
LAB_00b44530:
    bVar7 = false;
    goto LAB_00b448d0;
  }
                    /* try { // try from 00b44100 to 00b44107 has its CatchHandler @ 00b44a3c */
  puVar10 = operator_new(0x18);
  lVar12 = *(long *)(param_1 + 0x10);
  iVar16 = *(int *)(param_1 + 0x18);
  *(int *)(puVar10 + 2) = local_28[0];
  *puVar10 = &PTR_LAB_013bbf70;
  puVar10[1] = &PTR_LAB_013bbfc0;
  lVar12 = lVar12 + (long)iVar16 * 0x10;
  local_28[0] = -1;
  local_48 = *(int *)(lVar12 + -8);
  psVar17 = *(short **)(lVar12 + -0x10);
  if (local_48 == 2) {
    psVar15 = (short *)&DAT_002bc31a;
    if (psVar17 != (short *)0x0) {
      psVar15 = psVar17;
    }
    if (*psVar15 != 0x2e2e) goto LAB_00b441d0;
    iVar16 = 2;
  }
  else {
    if (local_48 == 1) {
      psVar15 = (short *)&DAT_002bc31a;
      if (psVar17 != (short *)0x0) {
        psVar15 = psVar17;
      }
      if ((char)*psVar15 == '.') {
        iVar16 = 1;
        goto LAB_00b4421c;
      }
    }
LAB_00b441d0:
    psVar15 = (short *)&DAT_002bc31a;
    if (psVar17 != (short *)0x0) {
      psVar15 = psVar17;
    }
    lVar12 = 0;
    do {
      if ((long)local_48 + -1 + lVar12 == -1) {
        iVar16 = local_48;
        goto LAB_00b4421c;
      }
      lVar5 = lVar12 + (long)local_48 + -1;
      lVar12 = lVar12 + -1;
    } while (*(char *)((long)psVar15 + lVar5) != '.');
    iVar16 = local_48 + (int)lVar12;
  }
LAB_00b4421c:
  local_50 = (long *)((long)psVar15 + (long)iVar16);
  local_48 = local_48 - iVar16;
                    /* try { // try from 00b4422c to 00b44237 has its CatchHandler @ 00b44a2c */
  FUN_0121c414(&local_80,&local_50);
  pbVar18 = (byte *)&DAT_002bc31a;
  if (local_80 != (byte *)0x0) {
    pbVar18 = local_80;
  }
  uVar14 = local_78;
  if (3 < (int)local_78) {
    uVar14 = 4;
  }
  uVar19 = (ulong)uVar14;
  if (uVar14 == 0) {
LAB_00b442cc:
    pcVar1 = &DAT_002cdcd4;
    if (3 < (int)local_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_78 != 4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00b442e0;
                    /* try { // try from 00b445e8 to 00b445ef has its CatchHandler @ 00b449c0 */
    plVar11 = operator_new(0x48);
    local_90 = puVar10 + 1;
    local_88 = (long *)0x0;
                    /* try { // try from 00b445fc to 00b44603 has its CatchHandler @ 00b449bc */
    local_88 = operator_new(0x18);
    local_88[2] = (long)puVar10;
    *local_88 = (long)&PTR_LAB_013bc020;
    local_88[1] = 0x100000001;
                    /* try { // try from 00b44620 to 00b4462f has its CatchHandler @ 00b449ac */
    FUN_00b4c1e0(plVar11,&local_90,0);
    plVar6 = local_88;
    if ((local_88 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar9 == 1)) {
                    /* try { // try from 00b44654 to 00b4465b has its CatchHandler @ 00b44964 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    if (*(char *)((long)plVar11 + 0x1c) != '\0') {
      iVar9 = (int)plVar11[5];
      if (iVar9 < 32000) {
        if ((iVar9 != 8000) && (iVar9 != 16000)) {
          iVar16 = 0x5622;
          goto LAB_00b4485c;
        }
      }
      else if ((iVar9 != 32000) && (iVar9 != 48000)) {
        iVar16 = 0xac44;
LAB_00b4485c:
        if (iVar9 != iVar16) goto LAB_00b448b4;
      }
      if (1 < *(ushort *)((long)plVar11 + 0x24) - 1) goto LAB_00b448b4;
      goto LAB_00b448ac;
    }
LAB_00b448b4:
    bVar7 = false;
LAB_00b448b8:
    pcVar13 = *(code **)(*plVar11 + 8);
LAB_00b448c4:
    (*pcVar13)(plVar11);
  }
  else {
    pbVar22 = pbVar18;
    pbVar23 = &DAT_002b46f1;
    uVar21 = uVar19;
    do {
      uVar21 = uVar21 - 1;
      bVar3 = *pbVar22;
      bVar4 = *pbVar23;
      uVar20 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar20 = (uint)bVar3;
      }
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar8 <= uVar20) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar20 != uVar8) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') break;
      pbVar22 = pbVar22 + 1;
      pbVar23 = pbVar23 + 1;
    } while (uVar21 != 0);
    if (*pcVar2 == '\0') goto LAB_00b442cc;
LAB_00b442e0:
    if (uVar14 == 0) {
LAB_00b44340:
      pcVar1 = &DAT_002cdcd4;
      if (3 < (int)local_78) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_78 != 4) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 == '\0') {
                    /* try { // try from 00b446b8 to 00b446bf has its CatchHandler @ 00b449a8 */
        plVar11 = operator_new(0x68);
        local_a0 = puVar10 + 1;
        local_98 = (long *)0x0;
                    /* try { // try from 00b446cc to 00b446d3 has its CatchHandler @ 00b449a4 */
        local_98 = operator_new(0x18);
        local_98[2] = (long)puVar10;
        *local_98 = (long)&PTR_LAB_013bc020;
        local_98[1] = 0x100000001;
                    /* try { // try from 00b446f0 to 00b446ff has its CatchHandler @ 00b44994 */
        FUN_00b4ccc0(plVar11,&local_a0,0);
        plVar6 = local_98;
        if ((local_98 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar9 == 1)
           ) {
                    /* try { // try from 00b44724 to 00b4472b has its CatchHandler @ 00b44960 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar9 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          if (iVar9 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        if (*(char *)((long)plVar11 + 0x1c) == '\0') goto LAB_00b448b4;
        iVar9 = (int)(double)plVar11[4];
        if (iVar9 < 32000) {
          if ((iVar9 != 8000) && (iVar9 != 16000)) {
            iVar16 = 0x5622;
            goto LAB_00b44894;
          }
        }
        else if ((iVar9 != 32000) && (iVar9 != 48000)) {
          iVar16 = 0xac44;
LAB_00b44894:
          if (iVar9 != iVar16) goto LAB_00b448b4;
        }
        if (1 < plVar11[9] - 1U) goto LAB_00b448b4;
LAB_00b448ac:
        bVar7 = true;
        goto LAB_00b448b8;
      }
    }
    else {
      pbVar22 = pbVar18;
      pbVar23 = &DAT_0028b647;
      uVar21 = uVar19;
      do {
        uVar21 = uVar21 - 1;
        bVar3 = *pbVar22;
        bVar4 = *pbVar23;
        uVar20 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar20 = (uint)bVar3;
        }
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar8 <= uVar20) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar20 != uVar8) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') break;
        pbVar22 = pbVar22 + 1;
        pbVar23 = pbVar23 + 1;
      } while (uVar21 != 0);
      if (*pcVar2 == '\0') goto LAB_00b44340;
    }
    uVar20 = local_78;
    if (4 < (int)local_78) {
      uVar20 = 5;
    }
    uVar21 = (ulong)uVar20;
    if (uVar20 == 0) {
LAB_00b443c0:
      pcVar1 = &DAT_002cdcd4;
      if (4 < (int)local_78) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_78 != 5) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') goto LAB_00b443d4;
LAB_00b44538:
                    /* try { // try from 00b44538 to 00b4453f has its CatchHandler @ 00b449f0 */
      plVar11 = operator_new(0xa8);
      local_b0 = puVar10 + 1;
      local_a8 = (long *)0x0;
                    /* try { // try from 00b4454c to 00b44553 has its CatchHandler @ 00b449d4 */
      local_a8 = operator_new(0x18);
      local_a8[2] = (long)puVar10;
      *local_a8 = (long)&PTR_LAB_013bc020;
      local_a8[1] = 0x100000001;
                    /* try { // try from 00b44570 to 00b4457f has its CatchHandler @ 00b449c4 */
      FUN_00b4d6e0(plVar11,&local_b0,0);
      plVar6 = local_a8;
      if ((local_a8 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar9 == 1))
      {
                    /* try { // try from 00b445a4 to 00b445ab has its CatchHandler @ 00b44968 */
        (**(code **)(*plVar6 + 0x10))(plVar6);
        iVar9 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
        if (iVar9 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      bVar7 = (char)plVar11[4] != '\0';
      pcVar13 = *(code **)(*plVar11 + 8);
      goto LAB_00b448c4;
    }
    pbVar22 = pbVar18;
    pbVar23 = &DAT_0027f379;
    do {
      uVar21 = uVar21 - 1;
      bVar3 = *pbVar22;
      bVar4 = *pbVar23;
      uVar20 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar20 = (uint)bVar3;
      }
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar8 <= uVar20) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar20 != uVar8) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') break;
      pbVar22 = pbVar22 + 1;
      pbVar23 = pbVar23 + 1;
    } while (uVar21 != 0);
    if (*pcVar2 == '\0') goto LAB_00b443c0;
LAB_00b443d4:
    if (uVar14 == 0) {
LAB_00b44434:
      pcVar1 = &DAT_002cdcd4;
      if (3 < (int)local_78) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_78 != 4) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 == '\0') goto LAB_00b44538;
    }
    else {
      pbVar22 = pbVar18;
      pbVar23 = &DAT_0028b64c;
      uVar21 = uVar19;
      do {
        uVar21 = uVar21 - 1;
        bVar3 = *pbVar22;
        bVar4 = *pbVar23;
        uVar20 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar20 = (uint)bVar3;
        }
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar8 <= uVar20) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar20 != uVar8) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') break;
        pbVar22 = pbVar22 + 1;
        pbVar23 = pbVar23 + 1;
      } while (uVar21 != 0);
      if (*pcVar2 == '\0') goto LAB_00b44434;
    }
    if (uVar14 != 0) {
      pbVar22 = &DAT_002c3917;
      do {
        uVar19 = uVar19 - 1;
        bVar3 = *pbVar18;
        bVar4 = *pbVar22;
        uVar14 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar14 = (uint)bVar3;
        }
        uVar20 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar20 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar20 <= uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar20) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 != '\0') break;
        pbVar18 = pbVar18 + 1;
        pbVar22 = pbVar22 + 1;
      } while (uVar19 != 0);
      if (*pcVar2 == '\0') goto LAB_00b444a4;
LAB_00b444b8:
      local_68 = 0x30;
      local_70 = "isSupportedAudioFile: unsupported snd file: %{}\n";
                    /* try { // try from 00b444dc to 00b444e7 has its CatchHandler @ 00b44a08 */
      FUN_00b45330(&local_60,&local_70,
                   *(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0x18) * 0x10 + -0x10);
      local_50 = (long *)&DAT_002bc31a;
      if (local_60 != (long *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58._0_4_;
                    /* try { // try from 00b44500 to 00b44507 has its CatchHandler @ 00b449f8 */
      FUN_00c30fe4(&local_50);
      FUN_0121c4d4(&local_60);
      FUN_0121c4d4(&local_80);
      *puVar10 = &PTR_LAB_013bbf70;
      puVar10[1] = &PTR_LAB_013bbfc0;
                    /* try { // try from 00b44520 to 00b44527 has its CatchHandler @ 00b449f4 */
      FUN_012339fc(iVar9);
      operator_delete(puVar10);
      goto LAB_00b44530;
    }
LAB_00b444a4:
    pcVar1 = &DAT_002cdcd4;
    if (3 < (int)local_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_78 != 4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00b444b8;
    local_c0 = puVar10 + 1;
    local_b8 = (long *)0x0;
                    /* try { // try from 00b44794 to 00b4479b has its CatchHandler @ 00b44980 */
    local_b8 = operator_new(0x18);
    local_b8[2] = (long)puVar10;
    *local_b8 = (long)&PTR_LAB_013bc020;
    local_b8[1] = 0x100000001;
                    /* try { // try from 00b447b8 to 00b447c7 has its CatchHandler @ 00b4496c */
    FUN_00b46640(&local_50,&local_c0,0);
    plVar6 = local_b8;
    if ((local_b8 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_b8 + 1), iVar9 == 1)) {
                    /* try { // try from 00b447ec to 00b447f3 has its CatchHandler @ 00b44938 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar6 = local_50;
    if (local_50 == (long *)0x0) {
      local_d0 = "isSupportedAudioFile: invalid mp3 file: %{}\n";
      local_c8 = 0x2c;
                    /* try { // try from 00b44918 to 00b4491f has its CatchHandler @ 00b4493c */
      FUN_00b44010(&local_d0,
                   *(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0x18) * 0x10 + -0x10);
      bVar7 = false;
    }
    else {
      local_50 = (long *)0x0;
      bVar7 = *(char *)((long)plVar6 + 0x1c) != '\0';
      (**(code **)(*plVar6 + 8))();
    }
    if (local_50 != (long *)0x0) {
      pcVar13 = *(code **)(*local_50 + 8);
      plVar11 = local_50;
      goto LAB_00b448c4;
    }
  }
  FUN_0121c4d4(&local_80);
LAB_00b448d0:
                    /* try { // try from 00b448d4 to 00b448d7 has its CatchHandler @ 00b44a50 */
  FUN_012339fc(local_28[0]);
  return bVar7;
}

