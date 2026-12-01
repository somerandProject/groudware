// rea decompile_all
// name: VideoCodec::Android::H264::Info::codecInfoOptionsFromFmtp
// address: 0x8e9f7c
// body: available
// range: 0x8e9f7c-0x8ea253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Info::codecInfoOptionsFromFmtp(Rtp::Codec::Options&,
   ali::sdp::media_description const&, ali::array_const_ref<char>) const */

void __thiscall
VideoCodec::Android::H264::Info::codecInfoOptionsFromFmtp
          (undefined8 param_1_00,long param_1,undefined8 param_2,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 **local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  byte *local_40;
  undefined8 local_38;
  long local_30;
  ulong local_28;
  
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_40 = (byte *)((long)&local_38 + 4);
  uStack_68 = param_4[1];
  local_70 = *param_4;
  local_30 = 0;
  local_28 = 0;
  uStack_48 = 0;
  local_38 = 0;
                    /* try { // try from 008e9fb0 to 008e9fbf has its CatchHandler @ 008ea270 */
  FUN_01203f48(&local_90,&local_70,param_2);
  local_60 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    local_60 = local_90;
  }
  local_58 = uStack_88;
                    /* try { // try from 008e9fe0 to 008e9feb has its CatchHandler @ 008ea260 */
  uVar6 = FUN_0109fa80(&local_50,&local_60);
                    /* try { // try from 008e9ff0 to 008e9ff7 has its CatchHandler @ 008ea25c */
  if (((uVar6 & 1) != 0) && (uVar6 = FUN_0109f738(&local_50), (uVar6 & 1) != 0)) {
    pbVar14 = (byte *)&DAT_002bc31a;
    if (local_40 != (byte *)0x0) {
      pbVar14 = local_40;
    }
    if ((int)local_38 == 4) {
      bVar4 = pbVar14[3];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 == 0x34) {
        bVar4 = pbVar14[2];
        uVar10 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar10 = (uint)bVar4;
        }
        if (uVar10 == 0x36) {
          bVar4 = pbVar14[1];
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
          if (uVar10 == 0x32) {
            bVar4 = *pbVar14;
            uVar10 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar10 = (uint)bVar4;
            }
            if (uVar10 == 0x68) {
              FUN_0121c4d4(&local_90);
              if ((int)local_28 == 0) {
                uVar6 = 0;
LAB_008ea194:
                if ((int)uVar6 != (int)local_28) {
                  lVar11 = *(long *)(local_30 + (long)(int)uVar6 * 8);
                  *(undefined4 *)(param_1 + 0x48) = 0;
                  *(undefined4 *)(param_1 + 0x58) = 0;
                  if (lVar11 != 0) {
                    uStack_88 = 0;
                    local_80 = 0;
                    uStack_78 = 0;
                    local_98 = 2;
                    local_a0 = &local_90;
                    puVar12 = *(undefined4 **)(lVar11 + 8);
                    local_90 = (undefined4 *)0x0;
                    local_a8 = puVar12[-1];
                    local_b0 = &DAT_002bc31a;
                    if (puVar12 != (undefined4 *)0x0) {
                      local_b0 = puVar12;
                    }
                    local_c0 = &DAT_0028a274;
                    local_b8 = 1;
                    /* try { // try from 008ea204 to 008ea217 has its CatchHandler @ 008ea258 */
                    iVar5 = FUN_0121c0a4(&local_a0,&local_b0,&local_c0,1);
                    if (iVar5 == 2) {
                      uStack_c8 = CONCAT44(uStack_84,uStack_88);
                      local_d0 = local_90;
                    /* try { // try from 008ea22c to 008ea24f has its CatchHandler @ 008ea254 */
                      FUN_0104d790(param_1 + 0x40,&local_d0,0);
                      uStack_d8 = CONCAT44(uStack_74,uStack_78);
                      local_e0 = local_80;
                      FUN_0104d790(param_1 + 0x50,&local_e0,0);
                    }
                  }
                  goto LAB_008ea0cc;
                }
              }
              else {
                uVar6 = 0;
                do {
                  pbVar13 = (byte *)**(undefined8 **)(local_30 + uVar6 * 8);
                  uVar10 = *(uint *)(pbVar13 + -4);
                  pbVar14 = (byte *)&DAT_002bc31a;
                  if (pbVar13 != (byte *)0x0) {
                    pbVar14 = pbVar13;
                  }
                  uVar8 = uVar10;
                  if (0x13 < (int)uVar10) {
                    uVar8 = 0x14;
                  }
                  uVar7 = (ulong)uVar8;
                  if (uVar8 == 0) {
LAB_008ea0f8:
                    pcVar1 = &DAT_002cdcd4;
                    if (0x13 < (int)uVar10) {
                      pcVar1 = "\x01";
                    }
                    pcVar2 = "";
                    if (uVar10 != 0x14) {
                      pcVar2 = pcVar1;
                    }
                    if (*pcVar2 == '\0') goto LAB_008ea194;
                  }
                  else {
                    pbVar13 = (byte *)"sprop-parameter-sets";
                    do {
                      uVar7 = uVar7 - 1;
                      bVar4 = *pbVar14;
                      bVar3 = *pbVar13;
                      uVar8 = bVar4 | 0x20;
                      if (0x19 < bVar4 - 0x41) {
                        uVar8 = (uint)bVar4;
                      }
                      uVar9 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar9 = (uint)bVar3;
                      }
                      pcVar1 = &DAT_002cdcd4;
                      if (uVar9 <= uVar8) {
                        pcVar1 = "\x01";
                      }
                      pcVar2 = "";
                      if (uVar8 != uVar9) {
                        pcVar2 = pcVar1;
                      }
                    } while ((*pcVar2 == '\0') &&
                            (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar7 != 0));
                    if (*pcVar2 == '\0') goto LAB_008ea0f8;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 != (local_28 & 0xffffffff));
              }
              *(undefined4 *)(param_1 + 0x48) = 0;
              *(undefined4 *)(param_1 + 0x58) = 0;
              goto LAB_008ea0cc;
            }
          }
        }
      }
    }
  }
  FUN_0121c4d4(&local_90);
LAB_008ea0cc:
  FUN_006a769c(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_50);
  return;
}

