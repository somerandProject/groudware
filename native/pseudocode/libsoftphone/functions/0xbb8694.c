// rea decompile_all
// name: thunk_FUN_00ba71f8
// address: 0xbb8694
// body: available
// range: 0xbb8694-0xbb8697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00ba71f8(undefined8 param_1)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbStack_208;
  uint uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [23];
  char cStack_1c1;
  undefined4 *puStack_1c0;
  undefined4 uStack_1b8;
  char *pcStack_1b0;
  undefined4 uStack_1a8;
  byte *pbStack_1a0;
  undefined4 uStack_198;
  undefined4 *puStack_190;
  undefined4 uStack_188;
  char *pcStack_180;
  undefined4 uStack_178;
  byte *pbStack_170;
  undefined4 uStack_168;
  undefined1 auStack_160 [16];
  char *pcStack_150;
  undefined4 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [20];
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  undefined7 uStack_97;
  long *plStack_90;
  char *pcStack_88;
  undefined4 uStack_80;
  byte *pbStack_78;
  undefined4 uStack_70;
  
  pcStack_88 = "RELEASE";
  uStack_80 = 7;
  uStack_200 = 7;
  pbStack_208 = (byte *)0x291056;
  pbStack_78 = &DAT_0029b1fb;
  uStack_70 = 3;
  uVar11 = FUN_008e22fc(param_1,&pbStack_208,&pbStack_78,&pcStack_88);
  FUN_00c6d7b8(&uStack_98);
  pbStack_78 = &DAT_0029b1fb;
  uStack_70 = 3;
  uStack_200 = 0xb;
  pbStack_208 = (byte *)0x2b4775;
  uVar11 = FUN_008ad3f0(uVar11,&pbStack_208,&pbStack_78,&uStack_98);
  FUN_00c6fc88(auStack_a8);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 0x13;
  pbStack_208 = (byte *)0x299612;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_a8);
  uStack_ac = FUN_00c6fb24();
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 5;
  pbStack_208 = (byte *)0x299626;
  uStack_70 = 3;
  uVar11 = FUN_009d2cd4(uVar11,&pbStack_208,&pbStack_78,&uStack_ac);
  FUN_00c6fbe8(auStack_c0);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 6;
  pbStack_208 = (byte *)0x278fd4;
  uStack_70 = 3;
  uVar11 = FUN_008ad3f0(uVar11,&pbStack_208,&pbStack_78,auStack_c0);
  FUN_00c6fb94(auStack_d0);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 8;
  pbStack_208 = (byte *)0x2b1990;
  uStack_70 = 3;
  uVar11 = FUN_008ad3f0(uVar11,&pbStack_208,&pbStack_78,auStack_d0);
  FUN_00c712b8(auStack_e0);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 6;
  pbStack_208 = (byte *)0x27346c;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_e0);
  FUN_00c6fdf0(auStack_f0);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 8;
  pbStack_208 = (byte *)0x2a2649;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_f0);
  FUN_00c6fecc(auStack_100);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 0x10;
  pbStack_208 = (byte *)0x2ab526;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_100);
  if (DAT_014693a0 == (long *)0x0) {
    uStack_200 = 0;
    pbStack_208 = (byte *)&DAT_002bc31a;
    FUN_0121c414(auStack_110,&pbStack_208);
  }
  else {
    (**(code **)(*DAT_014693a0 + 0x198))(auStack_110);
  }
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 0xf;
  pbStack_208 = (byte *)0x28e17c;
  uStack_70 = 3;
  uVar11 = FUN_008ad3f0(uVar11,&pbStack_208,&pbStack_78,auStack_110);
  FUN_00c6ff88(auStack_120);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 3;
  pbStack_208 = &DAT_00273473;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_120);
  FUN_00c6fb0c(auStack_130);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 0xb;
  pbStack_208 = (byte *)0x28b733;
  uStack_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&pbStack_208,&pbStack_78,auStack_130);
  FUN_00c711d0(auStack_140);
  pbStack_78 = &DAT_0029b1fb;
  uStack_200 = 6;
  pbStack_208 = (byte *)0x26cc06;
  uStack_70 = 3;
  FUN_008ad3f0(uVar11,&pbStack_208,&pbStack_78,auStack_140);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(&uStack_98);
  if (DAT_014693a0 == (long *)0x0) goto LAB_00ba7964;
  if ((DAT_014693a0[0x26] != 0) && (uVar12 = FUN_00bca2e8(), (uVar12 & 1) != 0)) {
    (**(code **)(*(long *)(DAT_014693a0[0x26] + 0x2f60) + 0x18))
              (&pbStack_78,DAT_014693a0[0x26] + 0x2f60);
    uStack_200 = uStack_70;
    pbStack_208 = pbStack_78;
    pbStack_78 = (byte *)0x0;
    uStack_70 = 0;
    FUN_0121c414(&pcStack_88,&pbStack_208);
    pbStack_78 = &DAT_0029b1fb;
    uStack_200 = 10;
    pbStack_208 = (byte *)0x2c0405;
    uStack_70 = 3;
    uVar11 = FUN_008ad3f0(param_1,&pbStack_208,&pbStack_78,&pcStack_88);
    (**(code **)(*(long *)(DAT_014693a0[0x26] + 0xd80) + 0x18))
              (&pbStack_208,DAT_014693a0[0x26] + 0xd80);
    uVar9 = uStack_200;
    if (1 < (int)uStack_200) {
      uVar9 = 2;
    }
    uVar12 = (ulong)uVar9;
    if (uVar9 == 0) {
LAB_00ba76f4:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)uStack_200) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uStack_200 != 2) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 != '\0') goto LAB_00ba7708;
      uStack_98 = true;
    }
    else {
      pbVar15 = pbStack_208;
      pbVar16 = &DAT_00278081;
      do {
        uVar12 = uVar12 - 1;
        bVar6 = *pbVar15;
        bVar7 = *pbVar16;
        uVar9 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar9 = (uint)bVar6;
        }
        uVar17 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar17 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar17 <= uVar9) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar9 != uVar17) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar15 = pbVar15 + 1, pbVar16 = pbVar16 + 1, uVar12 != 0));
      if (*pcVar3 == '\0') goto LAB_00ba76f4;
LAB_00ba7708:
      if (uStack_200 == 1) {
        uStack_98 = *pbStack_208 == 0x31;
      }
      else {
        uStack_98 = false;
      }
    }
    pbStack_78 = &DAT_0029b1fb;
    pbStack_208 = &DAT_002702c0;
    uStack_200 = 3;
    uStack_70 = 3;
    uVar11 = FUN_008e2d6c(uVar11,&pbStack_208,&pbStack_78,&uStack_98);
    pcStack_150 = "Global icm";
    uStack_148 = 10;
    FUN_008e09c0(auStack_160,DAT_014693a0[0x26] + 0x1620);
    FUN_009bfeac(uVar11,&pcStack_150,auStack_160);
    FUN_0121c4d4(&pcStack_88);
  }
  if (((DAT_014693a0 != (long *)0x0) && (DAT_014693a0[0x25] != 0)) && (DAT_014693a0[0xfc] != 0)) {
    pbStack_78 = (byte *)((ulong)pbStack_78 & 0xffffffff00000000);
    iVar8 = FUN_009cd8f0();
    if (0 < iVar8) {
      do {
        lVar13 = FUN_009cdb14(DAT_014693a0[0x25],(ulong)pbStack_78 & 0xffffffff);
        plVar1 = (long *)(lVar13 + 0x10);
        pbStack_208 = (byte *)0x2b3a23;
        uStack_200 = 8;
        uVar9 = FUN_0122bc3c(plVar1,&pbStack_208,0xffffffff);
        if (((int)uVar9 < 0) || (lVar13 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar13 == 0)) {
          lVar13 = FUN_0122c33c();
        }
        puVar14 = *(undefined4 **)(lVar13 + 8);
        uVar5 = puVar14[-1];
        puVar4 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar4 = puVar14;
        }
        pcStack_180 = "Account #%{} selector";
        uStack_178 = 0x15;
        FUN_00652f40(&pbStack_208,&pcStack_180,&pbStack_78);
        pbStack_170 = (byte *)&DAT_002bc31a;
        if (pbStack_208 != (byte *)0x0) {
          pbStack_170 = pbStack_208;
        }
        uStack_168 = uStack_200;
        puStack_190 = puVar4;
        uStack_188 = uVar5;
        FUN_009bfeac(param_1,&pbStack_170,&puStack_190);
        FUN_0121c4d4(&pbStack_208);
        pbStack_208 = &DAT_0028b1ba;
        uStack_200 = 3;
        uVar9 = FUN_0122bc3c(plVar1,&pbStack_208,0xffffffff);
        if (((int)uVar9 < 0) || (lVar13 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar13 == 0)) {
          lVar13 = FUN_0122c33c();
        }
        puVar14 = *(undefined4 **)(lVar13 + 8);
        uVar5 = puVar14[-1];
        puVar4 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar4 = puVar14;
        }
        pcStack_1b0 = "Account #%{} icm";
        uStack_1a8 = 0x10;
        FUN_00652f40(&pbStack_208,&pcStack_1b0,&pbStack_78);
        pbStack_1a0 = (byte *)&DAT_002bc31a;
        if (pbStack_208 != (byte *)0x0) {
          pbStack_1a0 = pbStack_208;
        }
        uStack_198 = uStack_200;
        puStack_1c0 = puVar4;
        uStack_1b8 = uVar5;
        FUN_009bfeac(param_1,&pbStack_1a0,&puStack_1c0);
        FUN_0121c4d4(&pbStack_208);
        iVar8 = (int)pbStack_78 + 1;
        pbStack_78 = (byte *)CONCAT44(pbStack_78._4_4_,iVar8);
        iVar10 = FUN_009cd8f0(DAT_014693a0[0x25]);
      } while (iVar8 < iVar10);
    }
  }
LAB_00ba7964:
  FUN_008b8be0(&uStack_98);
  plVar1 = plStack_90;
  if ((CONCAT71(uStack_97,uStack_98) != 0) &&
     (FUN_009d510c(&pbStack_208), plVar1 = plStack_90, cStack_1c1 == '\0')) {
    pcStack_88 = "%{}";
    uStack_70 = 0x13;
    pbStack_78 = (byte *)0x276433;
    uStack_80 = 3;
    uVar11 = FUN_008ad3f0(param_1,&pbStack_78,&pcStack_88,&pbStack_208);
    if (cStack_1c1 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
    pcStack_88 = "%{}";
    uStack_70 = 0x10;
    pbStack_78 = (byte *)0x2882b1;
    uStack_80 = 3;
    FUN_008ad3f0(uVar11,&pbStack_78,&pcStack_88,auStack_1f8);
    plVar1 = plStack_90;
    if (cStack_1c1 == '\0') {
      FUN_0121c4d4(auStack_1d8);
      FUN_0121c4d4(auStack_1e8);
      FUN_0121c4d4(auStack_1f8);
      FUN_0121c4d4(&pbStack_208);
      plVar1 = plStack_90;
    }
  }
  if ((plVar1 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar8 == 1)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

