// rea decompile_all
// name: FUN_00c5340c
// address: 0xc5340c
// body: available
// range: 0xc5340c-0xc535db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5340c(undefined8 param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  FUN_012cac24(auStack_60,(long)param_2 + *(long *)(*param_2 + -0x18));
  local_48 = 0x26;
  local_50 = "ConnectionService changed state to %{}";
                    /* try { // try from 00c53448 to 00c53457 has its CatchHandler @ 00c535ec */
  FUN_00652d10(&local_40,&local_50,auStack_60);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 00c53478 to 00c5347f has its CatchHandler @ 00c535dc */
  FUN_00c30fe4(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_60);
  lVar1 = DAT_014693a0;
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_0143e5c0 + *(long *)(DAT_0143e5c0 + -0x18));
  if ((uVar2 & 1) != 0) {
    Rtp::Bridge::Controller::onIdleTelecomConnection();
  }
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_0143e600 + *(long *)(DAT_0143e600 + -0x18));
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                         (long)&DAT_0143e640 + *(long *)(DAT_0143e640 + -0x18));
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                           (long)&DAT_0143e680 + *(long *)(DAT_0143e680 + -0x18));
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                             (long)&DAT_0143e6c0 + *(long *)(DAT_0143e6c0 + -0x18));
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                               (long)&DAT_0143e700 + *(long *)(DAT_0143e700 + -0x18));
          if ((uVar2 & 1) != 0) {
            Rtp::Bridge::Controller::onTelecomError(*(Controller **)(lVar1 + 0x6b0));
          }
        }
        else {
          Rtp::Bridge::Controller::onEstablishedTelecomConnection(*(Controller **)(lVar1 + 0x6b0));
        }
      }
      else {
        Rtp::Bridge::Controller::onCreatingIncomingTelecomConnection
                  (*(Controller **)(lVar1 + 0x6b0));
      }
    }
    else {
      Rtp::Bridge::Controller::onCreatingOutgoingTelecomConnection(*(Controller **)(lVar1 + 0x6b0));
    }
  }
  else {
    Rtp::Bridge::Controller::onAboutToReportTelecomCall(*(Controller **)(lVar1 + 0x6b0));
  }
  return;
}

