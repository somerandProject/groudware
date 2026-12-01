// rea decompile_all
// name: FUN_00c2544c
// address: 0xc2544c
// body: available
// range: 0xc2544c-0xc2566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c2544c(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  byte *local_50;
  uint local_48;
  byte *local_40;
  uint local_38;
  
  uVar5 = FUN_00c25144();
  if ((uVar5 & 1) != 0) {
    return true;
  }
  FUN_00c2581c(&local_68,param_1);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  local_68 = (long *)0xffffffffffffffff;
  uStack_c8 = 0;
                    /* try { // try from 00c254b4 to 00c254e3 has its CatchHandler @ 00c25690 */
  FUN_010816cc(param_1 + 1,&local_d0,(int)param_1[4]);
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x4700) + 0x18))(&local_40,lVar6 + 0x4700);
  uVar9 = local_38;
  if (1 < (int)local_38) {
    uVar9 = 2;
  }
  uVar5 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_00c25570:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_38) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_38 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c25584;
  }
  else {
    pbVar10 = local_40;
    pbVar11 = &DAT_00278081;
    do {
      uVar5 = uVar5 - 1;
      bVar3 = *pbVar10;
      bVar4 = *pbVar11;
      uVar9 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar9 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar9) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar9 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar5 != 0));
    if (*pcVar2 == '\0') goto LAB_00c25570;
LAB_00c25584:
    if ((local_38 != 1) || (*local_40 != 0x31)) goto LAB_00c255ec;
  }
  local_58 = 0x30;
  local_60 = "[LuceneIndex] Lucene::open(), open index at %{}\n";
                    /* try { // try from 00c255ac to 00c255bb has its CatchHandler @ 00c25680 */
  FUN_00652d10(&local_50,&local_60,&local_d0);
  local_40 = (byte *)&DAT_002bc31a;
  if (local_50 != (byte *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00c255dc to 00c255e3 has its CatchHandler @ 00c2566c */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
LAB_00c255ec:
                    /* try { // try from 00c255f0 to 00c255ff has its CatchHandler @ 00c25690 */
  plVar7 = (long *)FUN_00f1b100(local_d0,1,0);
  plVar8 = (long *)param_1[5];
  param_1[5] = (long)plVar7;
  if ((plVar8 != plVar7) && (plVar8 != (long *)0x0)) {
    (**(code **)(*plVar8 + 8))(plVar8);
    plVar7 = (long *)param_1[5];
  }
  if (plVar7 != (long *)0x0) {
                    /* try { // try from 00c25640 to 00c25647 has its CatchHandler @ 00c25690 */
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  FUN_0121c4d4(&local_d0);
  return plVar7 != (long *)0x0;
}

