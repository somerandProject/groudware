// rea decompile_all
// name: FUN_01050904
// address: 0x1050904
// body: available
// range: 0x1050904-0x1050c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01050904(undefined4 *param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *local_48;
  long lStack_40;
  uint local_38;
  
  lVar10 = *param_2;
  uVar5 = *(uint *)(param_2 + 1);
  uVar9 = (ulong)uVar5;
  local_48 = param_1;
  lStack_40 = lVar10;
  local_38 = uVar5;
                    /* try { // try from 0105092c to 0105093b has its CatchHandler @ 01050c3c */
  uVar4 = __strlen_chk(&DAT_00303658,1);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    uVar7 = uVar9;
    do {
      if (uVar7 == 0) {
        uVar5 = 1;
        *param_1 = 0;
        goto LAB_01050c00;
      }
      pbVar1 = (byte *)(lVar10 + -1 + uVar7);
      uVar7 = uVar7 - 1;
      uVar4 = (uint)*pbVar1;
    } while (uVar4 - 0x5b < 0xffffffe6 && uVar4 == 0);
  }
                    /* try { // try from 0105096c to 0105097f has its CatchHandler @ 01050c38 */
  uVar4 = __strlen_chk("utf-8",6);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    uVar7 = uVar9;
    do {
      if (uVar7 == 0) {
        uVar5 = 1;
        *param_1 = 1;
        goto LAB_01050c00;
      }
      bVar2 = *(byte *)(lVar10 + -1 + uVar7);
      bVar3 = "Sip::Subscription::serverRequestHandler"[uVar7 + 0x27];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar7 = uVar7 - 1;
    } while (uVar4 == uVar8);
  }
                    /* try { // try from 010509d0 to 010509e3 has its CatchHandler @ 01050c34 */
  uVar4 = __strlen_chk("utf-16be",9);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    uVar7 = uVar9;
    do {
      if (uVar7 == 0) {
        uVar6 = 2;
        goto LAB_01050bf8;
      }
      bVar2 = *(byte *)(lVar10 + -1 + uVar7);
      bVar3 = "PKIX1::id-at-countryName"[uVar7 + 0x18];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar7 = uVar7 - 1;
    } while (uVar4 == uVar8);
  }
                    /* try { // try from 01050a34 to 01050a47 has its CatchHandler @ 01050c30 */
  uVar4 = __strlen_chk("utf-16le",9);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    uVar7 = uVar9;
    do {
      if (uVar7 == 0) {
        uVar6 = 3;
        goto LAB_01050bf8;
      }
      bVar2 = *(byte *)(lVar10 + -1 + uVar7);
      bVar3 = "utf-16be"[uVar7 + 8];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar7 = uVar7 - 1;
    } while (uVar4 == uVar8);
  }
                    /* try { // try from 01050a98 to 01050aab has its CatchHandler @ 01050c2c */
  uVar4 = __strlen_chk("utf-32be",9);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    uVar7 = uVar9;
    do {
      if (uVar7 == 0) {
        uVar6 = 4;
        goto LAB_01050bf8;
      }
      bVar2 = *(byte *)(lVar10 + -1 + uVar7);
      bVar3 = "PKIX1::id-at-domainComponent"[uVar7 + 0x1c];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar7 = uVar7 - 1;
    } while (uVar4 == uVar8);
  }
                    /* try { // try from 01050afc to 01050b0f has its CatchHandler @ 01050c28 */
  uVar4 = __strlen_chk("utf-32le",9);
  if (uVar5 == (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    do {
      if (uVar9 == 0) {
        uVar6 = 5;
LAB_01050bf8:
        uVar5 = 1;
        *param_1 = uVar6;
        goto LAB_01050c00;
      }
      bVar2 = *(byte *)(lVar10 + -1 + uVar9);
      bVar3 = "NIST-SHA2::id-sha256"[uVar9 + 0x14];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      uVar4 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar4 = (uint)bVar3;
      }
      uVar9 = uVar9 - 1;
    } while (uVar5 == uVar4);
  }
  uVar9 = FUN_01050c40(&local_48,6);
  if (((((uVar9 & 1) == 0) && (uVar9 = FUN_01050c40(&local_48,7), (uVar9 & 1) == 0)) &&
      (uVar9 = FUN_01050c40(&local_48,8), (uVar9 & 1) == 0)) &&
     (((uVar9 = FUN_01050c40(&local_48,9), (uVar9 & 1) == 0 &&
       (uVar9 = FUN_01050c40(&local_48,10), (uVar9 & 1) == 0)) &&
      (uVar9 = FUN_01050c40(&local_48,0xb), (uVar9 & 1) == 0)))) {
    uVar5 = FUN_01050c40(&local_48,0xc);
  }
  else {
    uVar5 = 1;
  }
LAB_01050c00:
  return uVar5 & 1;
}

