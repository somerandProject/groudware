// rea decompile_all
// name: FUN_00da31b4
// address: 0xda31b4
// body: available
// range: 0xda31b4-0xda3d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da3b0c) */
/* WARNING: Removing unreachable block (ram,0x00da3b20) */
/* WARNING: Removing unreachable block (ram,0x00da3b28) */
/* WARNING: Removing unreachable block (ram,0x00da3b30) */
/* WARNING: Removing unreachable block (ram,0x00da3b44) */
/* WARNING: Removing unreachable block (ram,0x00da36fc) */
/* WARNING: Removing unreachable block (ram,0x00da3710) */
/* WARNING: Removing unreachable block (ram,0x00da3718) */
/* WARNING: Removing unreachable block (ram,0x00da3720) */
/* WARNING: Removing unreachable block (ram,0x00da3734) */
/* WARNING: Removing unreachable block (ram,0x00da33f0) */
/* WARNING: Removing unreachable block (ram,0x00da340c) */
/* WARNING: Removing unreachable block (ram,0x00da3418) */
/* WARNING: Removing unreachable block (ram,0x00da3420) */
/* WARNING: Removing unreachable block (ram,0x00da343c) */
/* WARNING: Removing unreachable block (ram,0x00da3448) */
/* WARNING: Removing unreachable block (ram,0x00da3450) */
/* WARNING: Removing unreachable block (ram,0x00da3468) */
/* WARNING: Removing unreachable block (ram,0x00da3534) */
/* WARNING: Removing unreachable block (ram,0x00da354c) */
/* WARNING: Removing unreachable block (ram,0x00da3904) */
/* WARNING: Removing unreachable block (ram,0x00da3918) */
/* WARNING: Removing unreachable block (ram,0x00da3920) */
/* WARNING: Removing unreachable block (ram,0x00da3928) */
/* WARNING: Removing unreachable block (ram,0x00da393c) */
/* WARNING: Removing unreachable block (ram,0x00da3d14) */
/* WARNING: Removing unreachable block (ram,0x00da3d28) */
/* WARNING: Removing unreachable block (ram,0x00da3d30) */
/* WARNING: Removing unreachable block (ram,0x00da3d38) */
/* WARNING: Removing unreachable block (ram,0x00da3d4c) */

long FUN_00da31b4(uint *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  void *pvVar13;
  long lVar14;
  ulong uVar15;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  long local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *param_1;
  lVar8 = param_2 + 0x20;
  if (uVar2 < 3) {
    local_70 = (&PTR_s_Disabled_013e7148)[(int)uVar2];
    local_68 = *(undefined4 *)(&DAT_002d8d84 + (long)(int)uVar2 * 4);
  }
  else {
    local_68 = 3;
    local_70 = "!!!";
  }
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "Mode";
  local_68 = 4;
                    /* try { // try from 00da323c to 00da3247 has its CatchHandler @ 00da3dc4 */
  lVar6 = FUN_008ad5b4(lVar8,&local_70);
  lVar9 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar13 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  bVar3 = *(char *)((long)param_1 + 0x49) != '\0';
  local_70 = "No";
  if (bVar3) {
    local_70 = "Yes";
  }
  local_68 = 2;
  if (bVar3) {
    local_68 = 3;
  }
                    /* try { // try from 00da32a4 to 00da32ab has its CatchHandler @ 00da3db0 */
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "Zfone0.92Compatibility";
  local_68 = 0x16;
                    /* try { // try from 00da32c4 to 00da32cf has its CatchHandler @ 00da3da8 */
  lVar6 = FUN_008ad5b4(lVar8,&local_70);
  lVar9 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar13 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  bVar3 = *(char *)((long)param_1 + 0x4a) != '\0';
  local_70 = "No";
  if (bVar3) {
    local_70 = "Yes";
  }
  local_68 = 2;
  if (bVar3) {
    local_68 = 3;
  }
                    /* try { // try from 00da332c to 00da3333 has its CatchHandler @ 00da3d94 */
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "FreeswitchCompatibility";
  local_68 = 0x17;
                    /* try { // try from 00da334c to 00da3357 has its CatchHandler @ 00da3d8c */
  lVar6 = FUN_008ad5b4(lVar8,&local_70);
  lVar9 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar13 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  uVar2 = param_1[0x13];
  local_70 = "MaxPacketRetransmissionCount";
  local_68 = 0x1c;
                    /* try { // try from 00da33a0 to 00da33b3 has its CatchHandler @ 00da3dd0 */
  uVar5 = FUN_008ad5b4(lVar8,&local_70);
  FUN_0121e980(uVar5,uVar2);
  uVar2 = param_1[0x14];
  local_70 = "ProtocolTimeoutInSeconds";
  local_68 = 0x18;
                    /* try { // try from 00da33cc to 00da33df has its CatchHandler @ 00da3dcc */
  uVar5 = FUN_008ad5b4(lVar8,&local_70);
  FUN_0121e980(uVar5,uVar2);
  lVar8 = param_2 + 0x10;
  local_80 = "KeyAgreements";
  local_78 = 0xd;
  lVar6 = FUN_0081a9b4(lVar8,&local_80);
  bVar3 = (char)param_1[0x12] != '\0';
  local_70 = "No";
  if (bVar3) {
    local_70 = "Yes";
  }
  local_68 = 2;
  if (bVar3) {
    local_68 = 3;
  }
  uVar5 = FUN_0121b4a8(&local_70);
  local_70 = "EnablePreShared";
  local_68 = 0xf;
                    /* try { // try from 00da34ec to 00da34f7 has its CatchHandler @ 00da3d7c */
  lVar9 = FUN_008ad5b4(lVar6 + 0x20,&local_70);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar5;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar13 = (void *)(lVar10 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar4 == 1) {
      operator_delete__(pvVar13);
    }
  }
  if (param_1[4] != 0) {
    lVar9 = 0;
    uVar15 = 0;
    do {
      lVar14 = *(long *)(param_1 + 2);
      local_70 = "KeyAgreement";
      local_68 = 0xc;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00da35ac to 00da35b7 has its CatchHandler @ 00da3f30 */
      lVar10 = FUN_0122afdc(lVar6 + 0x10,&local_88);
      if (*(int *)(local_88 + -4) != 0) {
        pvVar13 = (void *)(local_88 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      puVar1 = (undefined8 *)(lVar14 + lVar9);
      pcVar12 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 00da3630 to 00da363b has its CatchHandler @ 00da3f1c */
      lVar7 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar11 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar13 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      bVar3 = *(char *)(lVar14 + lVar9 + 0x11) != '\0';
      local_70 = "No";
      if (bVar3) {
        local_70 = "Yes";
      }
      local_68 = 2;
      if (bVar3) {
        local_68 = 3;
      }
                    /* try { // try from 00da369c to 00da36a3 has its CatchHandler @ 00da3f10 */
      uVar5 = FUN_0121b4a8(&local_70);
      local_68 = 7;
      local_70 = "Enabled";
                    /* try { // try from 00da36b8 to 00da36c3 has its CatchHandler @ 00da3ed8 */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar14 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar5;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar13 = (void *)(lVar14 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      uVar15 = uVar15 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar15 != param_1[4]);
  }
  local_90 = 7;
  local_98 = "Ciphers";
  lVar6 = FUN_0081a9b4(lVar8,&local_98);
  if (param_1[8] != 0) {
    lVar9 = 0;
    uVar15 = 0;
    do {
      lVar14 = *(long *)(param_1 + 6);
      local_70 = "Cipher";
      local_68 = 6;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00da37b4 to 00da37bf has its CatchHandler @ 00da3ed4 */
      lVar10 = FUN_0122afdc(lVar6 + 0x10,&local_88);
      if (*(int *)(local_88 + -4) != 0) {
        pvVar13 = (void *)(local_88 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      puVar1 = (undefined8 *)(lVar14 + lVar9);
      pcVar12 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 00da3838 to 00da3843 has its CatchHandler @ 00da3ed0 */
      lVar7 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar11 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar13 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      bVar3 = *(char *)(lVar14 + lVar9 + 0x11) != '\0';
      local_70 = "No";
      if (bVar3) {
        local_70 = "Yes";
      }
      local_68 = 2;
      if (bVar3) {
        local_68 = 3;
      }
                    /* try { // try from 00da38a0 to 00da38a7 has its CatchHandler @ 00da3ecc */
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Enabled";
      local_68 = 7;
                    /* try { // try from 00da38c0 to 00da38cb has its CatchHandler @ 00da3ec8 */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar14 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar5;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar13 = (void *)(lVar14 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      uVar15 = uVar15 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar15 != param_1[8]);
  }
  local_a0 = 0xf;
  local_a8 = "Authentications";
  lVar6 = FUN_0081a9b4(lVar8,&local_a8);
  if (param_1[0xc] != 0) {
    lVar9 = 0;
    uVar15 = 0;
    do {
      lVar14 = *(long *)(param_1 + 10);
      local_70 = "Authentication";
      local_68 = 0xe;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00da39bc to 00da39c7 has its CatchHandler @ 00da3ec4 */
      lVar10 = FUN_0122afdc(lVar6 + 0x10,&local_88);
      if (*(int *)(local_88 + -4) != 0) {
        pvVar13 = (void *)(local_88 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      puVar1 = (undefined8 *)(lVar14 + lVar9);
      pcVar12 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 00da3a40 to 00da3a4b has its CatchHandler @ 00da3ec0 */
      lVar7 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar11 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar13 = (void *)(lVar11 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      bVar3 = *(char *)(lVar14 + lVar9 + 0x11) != '\0';
      local_70 = "No";
      if (bVar3) {
        local_70 = "Yes";
      }
      local_68 = 2;
      if (bVar3) {
        local_68 = 3;
      }
                    /* try { // try from 00da3aac to 00da3ab3 has its CatchHandler @ 00da3ebc */
      uVar5 = FUN_0121b4a8(&local_70);
      local_68 = 7;
      local_70 = "Enabled";
                    /* try { // try from 00da3ac8 to 00da3ad3 has its CatchHandler @ 00da3eb8 */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
      lVar14 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar5;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar13 = (void *)(lVar14 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      uVar15 = uVar15 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar15 != param_1[0xc]);
  }
  local_b0 = 5;
  local_b8 = "Sases";
  lVar8 = FUN_0081a9b4(lVar8,&local_b8);
  if (param_1[0x10] != 0) {
    lVar6 = 0;
    uVar15 = 0;
    do {
      lVar10 = *(long *)(param_1 + 0xe);
      local_70 = "Sas";
      local_68 = 3;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00da3bc4 to 00da3bcf has its CatchHandler @ 00da3eb4 */
      lVar9 = FUN_0122afdc(lVar8 + 0x10,&local_88);
      if (*(int *)(local_88 + -4) != 0) {
        pvVar13 = (void *)(local_88 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      puVar1 = (undefined8 *)(lVar10 + lVar6);
      pcVar12 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 00da3c48 to 00da3c53 has its CatchHandler @ 00da3ea0 */
      lVar14 = FUN_008ad5b4(lVar9 + 0x20,&local_70);
      lVar7 = *(long *)(lVar14 + 8);
      *(undefined8 *)(lVar14 + 8) = uVar5;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar13 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      bVar3 = *(char *)(lVar10 + lVar6 + 0x11) != '\0';
      local_70 = "No";
      if (bVar3) {
        local_70 = "Yes";
      }
      local_68 = 2;
      if (bVar3) {
        local_68 = 3;
      }
                    /* try { // try from 00da3cb4 to 00da3cbb has its CatchHandler @ 00da3e94 */
      uVar5 = FUN_0121b4a8(&local_70);
      local_68 = 7;
      local_70 = "Enabled";
                    /* try { // try from 00da3cd0 to 00da3cdb has its CatchHandler @ 00da3e60 */
      lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_70);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar13 = (void *)(lVar10 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      uVar15 = uVar15 + 1;
      lVar6 = lVar6 + 0x18;
    } while (uVar15 != param_1[0x10]);
  }
  return param_2;
}

