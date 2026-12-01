// rea decompile_all
// name: FUN_00c25144
// address: 0xc25144
// body: available
// range: 0xc25144-0xc252ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c25144(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  char *local_60;
  undefined4 local_58;
  byte *local_50;
  uint local_48;
  byte *local_40;
  uint local_38;
  
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  uStack_b0 = 0;
                    /* try { // try from 00c25174 to 00c25197 has its CatchHandler @ 00c25318 */
  FUN_010816cc(param_1 + 8,&local_b8,*(undefined4 *)(param_1 + 0x20));
  lVar5 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar5 + 0x4700) + 0x18))(&local_40,lVar5 + 0x4700);
  uVar8 = local_38;
  if (1 < (int)local_38) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00c25224:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_38) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_38 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c25238;
  }
  else {
    pbVar10 = local_40;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar3 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_00c25224;
LAB_00c25238:
    if ((local_38 != 1) || (*local_40 != 0x31)) goto LAB_00c252a0;
  }
  local_58 = 0x38;
  local_60 = "[LuceneIndex] LuceneReadOnly::open(), open index at %{}\n";
                    /* try { // try from 00c25260 to 00c2526f has its CatchHandler @ 00c25314 */
  FUN_00652d10(&local_50,&local_60,&local_b8);
  local_40 = (byte *)&DAT_002bc31a;
  if (local_50 != (byte *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00c25290 to 00c25297 has its CatchHandler @ 00c25300 */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
LAB_00c252a0:
                    /* try { // try from 00c252a4 to 00c252af has its CatchHandler @ 00c25318 */
  plVar6 = (long *)FUN_00f1b100(local_b8,1,0);
  plVar7 = *(long **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar6;
  if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
    (**(code **)(*plVar7 + 8))(plVar7);
    plVar6 = *(long **)(param_1 + 0x28);
  }
  FUN_0121c4d4(&local_b8);
  return plVar6 != (long *)0x0;
}

