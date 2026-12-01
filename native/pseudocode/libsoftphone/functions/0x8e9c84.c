// rea decompile_all
// name: VideoCodec::Android::H264::Info::adjustPayloadNameFromFmtp
// address: 0x8e9c84
// body: available
// range: 0x8e9c84-0x8e9f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Info::adjustPayloadNameFromFmtp(Rtp::PayloadName&,
   ali::sdp::media_description const&, ali::array_const_ref<char>) const */

void __thiscall
VideoCodec::Android::H264::Info::adjustPayloadNameFromFmtp
          (undefined8 param_1_00,undefined8 param_1,undefined8 param_2,undefined8 *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 local_68;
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
  uStack_78 = param_4[1];
  local_80 = *param_4;
  local_30 = 0;
  local_28 = 0;
  uStack_48 = 0;
  local_38 = 0;
                    /* try { // try from 008e9cb8 to 008e9cc7 has its CatchHandler @ 008e9f68 */
  FUN_01203f48(&local_70,&local_80,param_2);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 008e9ce8 to 008e9cf3 has its CatchHandler @ 008e9f58 */
  uVar4 = FUN_0109fa80(&local_50,&local_60);
  if ((uVar4 & 1) == 0) {
LAB_008e9d8c:
    FUN_0121c4d4(&local_70);
  }
  else {
                    /* try { // try from 008e9cf8 to 008e9cff has its CatchHandler @ 008e9f50 */
    uVar4 = FUN_0109f738(&local_50);
    if ((uVar4 & 1) != 0) {
      pbVar12 = (byte *)&DAT_002bc31a;
      if (local_40 != (byte *)0x0) {
        pbVar12 = local_40;
      }
      if ((int)local_38 == 4) {
        bVar3 = pbVar12[3];
        uVar8 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar8 = (uint)bVar3;
        }
        if (uVar8 == 0x34) {
          bVar3 = pbVar12[2];
          uVar8 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar8 = (uint)bVar3;
          }
          if (uVar8 == 0x36) {
            bVar3 = pbVar12[1];
            uVar8 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar8 = (uint)bVar3;
            }
            if (uVar8 == 0x32) {
              bVar3 = *pbVar12;
              uVar8 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar8 = (uint)bVar3;
              }
              if (uVar8 == 0x68) goto LAB_008e9d8c;
            }
          }
        }
      }
    }
    FUN_0121c4d4(&local_70);
    if ((int)local_28 == 0) {
      uVar4 = 0;
LAB_008e9e74:
      if (((int)uVar4 != (int)local_28) &&
         (lVar9 = *(long *)(local_30 + (long)(int)uVar4 * 8), lVar9 != 0)) {
        pcVar10 = *(char **)(lVar9 + 8);
        pcVar1 = "";
        if (pcVar10 != (char *)0x0) {
          pcVar1 = pcVar10;
        }
        if (*(int *)(pcVar10 + -4) == 1) {
          if (*pcVar1 == '0') {
            local_88 = 3;
            local_90 = &DAT_002c8f9c;
                    /* try { // try from 008e9ebc to 008e9ec7 has its CatchHandler @ 008e9f4c */
            FUN_0121d03c(param_1,&local_90);
            goto LAB_008e9f1c;
          }
          if (*pcVar1 == '1') {
            local_98 = 3;
            local_a0 = &DAT_002843a1;
                    /* try { // try from 008e9eec to 008e9ef7 has its CatchHandler @ 008e9f48 */
            FUN_0121d03c(param_1,&local_a0);
            goto LAB_008e9f1c;
          }
        }
      }
    }
    else {
      uVar4 = 0;
      do {
        pbVar11 = (byte *)**(undefined8 **)(local_30 + uVar4 * 8);
        uVar8 = *(uint *)(pbVar11 + -4);
        pbVar12 = (byte *)&DAT_002bc31a;
        if (pbVar11 != (byte *)0x0) {
          pbVar12 = pbVar11;
        }
        uVar6 = uVar8;
        if (0x11 < (int)uVar8) {
          uVar6 = 0x12;
        }
        uVar5 = (ulong)uVar6;
        if (uVar6 == 0) {
LAB_008e9dd8:
          pcVar1 = &DAT_002cdcd4;
          if (0x11 < (int)uVar8) {
            pcVar1 = "\x01";
          }
          pcVar10 = "";
          if (uVar8 != 0x12) {
            pcVar10 = pcVar1;
          }
          if (*pcVar10 == '\0') goto LAB_008e9e74;
        }
        else {
          pbVar11 = (byte *)"packetization-mode";
          do {
            uVar5 = uVar5 - 1;
            bVar3 = *pbVar12;
            bVar2 = *pbVar11;
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            uVar7 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar7 = (uint)bVar2;
            }
            pcVar1 = &DAT_002cdcd4;
            if (uVar7 <= uVar6) {
              pcVar1 = "\x01";
            }
            pcVar10 = "";
            if (uVar6 != uVar7) {
              pcVar10 = pcVar1;
            }
          } while ((*pcVar10 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar5 != 0))
          ;
          if (*pcVar10 == '\0') goto LAB_008e9dd8;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != (local_28 & 0xffffffff));
    }
  }
  local_a8 = 3;
  local_b0 = &DAT_002843a1;
                    /* try { // try from 008e9f10 to 008e9f1b has its CatchHandler @ 008e9f54 */
  FUN_0121d03c(param_1,&local_b0);
LAB_008e9f1c:
  FUN_006a769c(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_50);
  return;
}

