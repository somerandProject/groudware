// rea decompile_all
// name: FUN_00d2b0a8
// address: 0xd2b0a8
// body: available
// range: 0xd2b0a8-0xd2b3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d2b0a8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 *local_b18;
  undefined4 local_b10;
  undefined8 local_b08;
  undefined4 local_b00;
  undefined8 *local_af8;
  undefined4 local_af0;
  undefined1 *local_ae8;
  undefined4 local_ae0;
  undefined8 local_ad8;
  undefined4 local_ad0;
  undefined1 *local_ac8;
  undefined4 local_ac0;
  undefined8 local_ab8;
  undefined4 local_ab0;
  undefined1 *local_aa8;
  undefined4 local_aa0;
  uint auStack_a98 [127];
  undefined1 local_89c [12];
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined4 local_690;
  undefined1 auStack_688 [520];
  undefined1 auStack_480 [512];
  uint local_280 [2];
  long local_278;
  long local_270;
  undefined1 local_7c [4];
  undefined1 local_78 [24];
  
  uStack_6a8 = 0;
  local_6b0 = 0;
  uStack_698 = 0;
  uStack_6a0 = 0;
  uStack_6c8 = 0;
  local_6d0 = 0;
  uStack_6b8 = 0;
  uStack_6c0 = 0;
  uStack_6e8 = 0;
  local_6f0 = 0;
  uStack_6d8 = 0;
  uStack_6e0 = 0;
  uStack_708 = 0;
  local_710 = 0;
  uStack_6f8 = 0;
  uStack_700 = 0;
  uStack_728 = 0;
  local_730 = 0;
  uStack_718 = 0;
  uStack_720 = 0;
  uStack_748 = 0;
  local_750 = 0;
  uStack_738 = 0;
  uStack_740 = 0;
  uStack_768 = 0;
  local_770 = 0;
  uStack_758 = 0;
  uStack_760 = 0;
  uStack_788 = 0;
  local_790 = 0;
  uStack_778 = 0;
  uStack_780 = 0;
  uStack_7a8 = 0;
  local_7b0 = 0;
  uStack_798 = 0;
  uStack_7a0 = 0;
  uStack_7c8 = 0;
  local_7d0 = 0;
  uStack_7b8 = 0;
  uStack_7c0 = 0;
  uStack_7e8 = 0;
  local_7f0 = 0;
  uStack_7d8 = 0;
  uStack_7e0 = 0;
  uStack_808 = 0;
  local_810 = 0;
  uStack_7f8 = 0;
  uStack_800 = 0;
  uStack_828 = 0;
  local_830 = 0;
  uStack_818 = 0;
  uStack_820 = 0;
  uStack_848 = 0;
  local_850 = 0;
  uStack_838 = 0;
  uStack_840 = 0;
  uStack_868 = 0;
  local_870 = 0;
  uStack_858 = 0;
  uStack_860 = 0;
  uStack_888 = 0;
  local_890 = 0;
  uStack_878 = 0;
  uStack_880 = 0;
  local_690 = 1;
  local_aa0 = 0x81;
  local_ab0 = 0x41;
  local_ab8 = param_2;
  local_aa8 = auStack_480;
  FUN_0109c140(&local_aa8,&local_ab8);
  local_ac8 = auStack_688;
  local_ac0 = 0x81;
  local_ad0 = 0x41;
  local_ad8 = param_1;
  FUN_0109c140(&local_ac8,&local_ad8);
  local_278 = *param_3;
  lVar17 = param_3[1];
  local_270 = lVar17;
  iVar5 = FUN_0109c3a4(&local_278);
  iVar4 = (int)lVar17;
  if (iVar4 != iVar5) {
    iVar16 = 0;
    uVar7 = 0;
    do {
      uVar15 = 1;
      uVar2 = *(uint *)(*param_3 + (long)(int)((int)param_3[1] + ~uVar7) * 4);
      do {
        if ((uVar15 & uVar2) != 0) {
          for (; iVar16 != 0; iVar16 = iVar16 + -1) {
            memcpy(auStack_a98,auStack_480,0x204);
            memset(&local_278,0,0x204);
            lVar17 = 0x81;
            lVar11 = 0x80;
            puVar6 = local_89c;
            puVar9 = local_7c;
            do {
              lVar8 = lVar17 * 2;
              lVar17 = lVar17 + -1;
              uVar13 = (ulong)auStack_a98[lVar17];
              uVar12 = (ulong)local_280[lVar8 + -0x80] + uVar13 * uVar13;
              local_280[lVar8 + -0x80] = (uint)uVar12;
              if (lVar8 != 0x82) {
                lVar8 = 0;
                uVar14 = 0;
                do {
                  lVar10 = lVar8 * 4;
                  lVar8 = lVar8 + -1;
                  uVar12 = (ulong)*(uint *)(puVar9 + lVar10) + (uVar12 >> 0x20) +
                           *(uint *)(puVar6 + lVar10) * uVar13;
                  uVar1 = *(uint *)(puVar6 + lVar10) * uVar13 + uVar14 + (uVar12 & 0xffffffff);
                  uVar14 = uVar1 >> 0x20;
                  *(int *)(puVar9 + lVar10) = (int)uVar1;
                } while (lVar11 + lVar8 != 0);
              }
              lVar11 = lVar11 + -2;
              puVar9 = puVar9 + -8;
              puVar6 = puVar6 + -4;
            } while (lVar17 != 0x40);
            memcpy(auStack_a98,&local_278,0x204);
            memcpy(auStack_480,auStack_688,0x204);
            local_ae0 = 0x81;
            local_ae8 = auStack_480;
            FUN_00d2b3fc(auStack_a98,&local_ae8);
          }
          memcpy(auStack_a98,&local_890,0x204);
          memset(&local_278,0,0x204);
          puVar6 = local_78;
          lVar17 = 0x81;
          do {
            lVar8 = lVar17 + -1;
            uVar12 = 0;
            uVar3 = auStack_a98[lVar8];
            lVar11 = 0;
            do {
              lVar10 = lVar11 + -1;
              uVar13 = uVar12 + *(uint *)(puVar6 + lVar11 * 4) +
                       (ulong)local_280[lVar11] * (ulong)uVar3;
              uVar12 = uVar13 >> 0x20;
              *(int *)(puVar6 + lVar11 * 4) = (int)uVar13;
              lVar11 = lVar10;
            } while (lVar17 + lVar10 != 0);
            puVar6 = puVar6 + -4;
            lVar17 = lVar8;
          } while (lVar8 != 0);
          memcpy(auStack_a98,&local_278,0x204);
          memcpy(&local_890,auStack_688,0x204);
          local_af8 = &local_890;
          local_af0 = 0x81;
          FUN_00d2b3fc(auStack_a98,&local_af8);
          iVar16 = 0;
        }
        uVar15 = uVar15 << 1;
        iVar16 = iVar16 + 1;
      } while (uVar15 != 0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != iVar4 - iVar5);
  }
  local_b10 = 0x81;
  local_b00 = 0x41;
  local_b18 = &local_890;
  local_b08 = param_2;
  FUN_0109c140(&local_b08,&local_b18);
  return param_2;
}

