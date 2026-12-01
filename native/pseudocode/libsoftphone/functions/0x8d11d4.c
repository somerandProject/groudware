// rea decompile_all
// name: Rtp::Bridge::Controller::updateAccelerometerSensorListener
// address: 0x8d11d4
// body: available
// range: 0x8d11d4-0x8d1537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::updateAccelerometerSensorListener() */

void __thiscall Rtp::Bridge::Controller::updateAccelerometerSensorListener(Controller *this)

{
  Controller *pCVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *local_30;
  undefined8 local_28;
  
  (**(code **)(*(long *)(*(long *)(this + 8) + 0x6638) + 0x18))
            (&local_30,*(long *)(this + 8) + 0x6638);
  uVar7 = (uint)local_28;
  if (1 < (int)(uint)local_28) {
    uVar7 = 2;
  }
  uVar10 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_008d1290:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_28) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)local_28 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_008d12a4;
  }
  else {
    pbVar11 = local_30;
    pbVar12 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar11;
      bVar5 = *pbVar12;
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      uVar8 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar8 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar8 <= uVar7) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar7 != uVar8) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 != '\0') break;
      pbVar11 = pbVar11 + 1;
      pbVar12 = pbVar12 + 1;
    } while (uVar10 != 0);
    if (*pcVar3 == '\0') goto LAB_008d1290;
LAB_008d12a4:
    if ((uint)local_28 != 1) {
      return;
    }
    if (*local_30 != 0x31) {
      return;
    }
  }
  local_30 = (byte *)0x0;
  local_28 = 0;
                    /* try { // try from 008d12bc to 008d12d3 has its CatchHandler @ 008d1548 */
  FUN_008e340c(&local_30,0,0,6,1);
  if ((int)(uint)local_28 < 1) {
    uVar7 = 0;
    if ((uint)local_28 != 0) goto LAB_008d132c;
LAB_008d133c:
    if ((int)(uint)local_28 < (int)local_28._4_4_) {
                    /* try { // try from 008d1348 to 008d1373 has its CatchHandler @ 008d1540 */
      FUN_008e30bc(&local_30,uVar7,0,1,1);
    }
    else {
      FUN_008e340c(&local_30,uVar7,0,1,1);
    }
  }
  else {
    uVar7 = 0;
    uVar8 = (uint)local_28;
    do {
      uVar6 = uVar8 >> 1;
      if (*(int *)(local_30 + (long)(int)(uVar6 + uVar7) * 4) == 0) {
        uVar7 = uVar6 + uVar7 + 1;
        uVar6 = uVar8 + ~uVar6;
      }
      uVar8 = uVar6;
    } while (0 < (int)uVar6);
    if (uVar7 == (uint)local_28) goto LAB_008d133c;
LAB_008d132c:
    if (*(int *)(local_30 + (long)(int)uVar7 * 4) != 1) goto LAB_008d133c;
  }
  if ((int)(uint)local_28 < 1) {
    uVar7 = 0;
    if ((uint)local_28 != 0) goto LAB_008d13cc;
LAB_008d13dc:
    if ((int)(uint)local_28 < (int)local_28._4_4_) {
                    /* try { // try from 008d13e8 to 008d1413 has its CatchHandler @ 008d153c */
      FUN_008e30bc(&local_30,uVar7,0,2,1);
    }
    else {
      FUN_008e340c(&local_30,uVar7,0,2,1);
    }
  }
  else {
    uVar7 = 0;
    uVar8 = (uint)local_28;
    do {
      uVar6 = uVar8 >> 1;
      if (*(uint *)(local_30 + (long)(int)(uVar6 + uVar7) * 4) < 2) {
        uVar7 = uVar6 + uVar7 + 1;
        uVar6 = uVar8 + ~uVar6;
      }
      uVar8 = uVar6;
    } while (0 < (int)uVar6);
    if (uVar7 == (uint)local_28) goto LAB_008d13dc;
LAB_008d13cc:
    if (*(int *)(local_30 + (long)(int)uVar7 * 4) != 2) goto LAB_008d13dc;
  }
  if ((int)(uint)local_28 < 1) {
    uVar7 = 0;
    if ((uint)local_28 != 0) goto LAB_008d146c;
  }
  else {
    uVar7 = 0;
    uVar8 = (uint)local_28;
    do {
      uVar6 = uVar8 >> 1;
      if (*(uint *)(local_30 + (long)(int)(uVar6 + uVar7) * 4) < 10) {
        uVar7 = uVar6 + uVar7 + 1;
        uVar6 = uVar8 + ~uVar6;
      }
      uVar8 = uVar6;
    } while (0 < (int)uVar6);
    if (uVar7 != (uint)local_28) {
LAB_008d146c:
      if (*(int *)(local_30 + (long)(int)uVar7 * 4) == 10) goto LAB_008d14b4;
    }
  }
  if ((int)(uint)local_28 < (int)local_28._4_4_) {
                    /* try { // try from 008d1488 to 008d14b3 has its CatchHandler @ 008d1538 */
    FUN_008e30bc(&local_30,uVar7,0,10,1);
  }
  else {
    FUN_008e340c(&local_30,uVar7,0,10,1);
  }
LAB_008d14b4:
                    /* try { // try from 008d14c4 to 008d14cb has its CatchHandler @ 008d1544 */
  uVar7 = FUN_009055c0(DAT_014693a0 + 0x358,&local_30);
  pCVar1 = this + 0x220;
                    /* try { // try from 008d14d4 to 008d14ff has its CatchHandler @ 008d154c */
  uVar8 = FUN_0070adc8(pCVar1);
  if (((uVar8 | uVar7 ^ 0xffffffff) & 1) == 0) {
    FUN_0070ada8(pCVar1);
  }
  else if (((uVar7 | uVar8 ^ 0xffffffff) & 1) == 0) {
    FUN_0070adb8(pCVar1);
  }
  uVar7 = local_28._4_4_;
  lVar9 = (long)(int)local_28._4_4_;
  local_28 = (ulong)local_28._4_4_ << 0x20;
  if (uVar7 != 0) {
    memset(local_30,0,lVar9 << 2);
  }
  if (local_30 != (byte *)0x0) {
    operator_delete__(local_30);
  }
  return;
}

