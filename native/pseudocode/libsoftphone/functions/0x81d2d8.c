// rea decompile_all
// name: cz::acrobits::util::PropertyList::convert
// address: 0x81d2d8
// body: available
// range: 0x81d2d8-0x81d47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::util::PropertyList::convert(cz::acrobits::ali::Xml const&) */

void __thiscall cz::acrobits::util::PropertyList::convert(PropertyList *this,Xml *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *in_x8;
  long lVar5;
  long local_90;
  long alStack_88 [5];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined **local_40;
  undefined8 uStack_38;
  undefined8 *local_18;
  
  local_18 = operator_new(0x10);
  *local_18 = 0;
  local_18[1] = 0;
                    /* try { // try from 0081d304 to 0081d30f has its CatchHandler @ 0081d4a8 */
  FUN_012888b0(&local_90,&local_18);
  puVar1 = local_18;
  if (local_18 != (undefined8 *)0x0) {
    FUN_006772d4(local_18);
    operator_delete(puVar1);
  }
  local_18 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 0081d330 to 0081d34f has its CatchHandler @ 0081d4bc */
  uVar2 = FUN_012a15a4(&local_90);
  uVar3 = FUN_012a1534(this);
  uVar4 = FUN_0109b25c(uVar2,uVar3);
  if ((uVar4 & 1) == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    in_x8[6] = &DAT_013a97e0;
    in_x8[7] = &DAT_0149c638;
    in_x8[8] = &PTR_FUN_013a97c0;
    in_x8[9] = 0;
    FUN_0126cb58(&local_40);
    in_x8[5] = &PTR_LAB_013af360;
    in_x8[6] = &PTR_LAB_013af388;
                    /* try { // try from 0081d418 to 0081d42f has its CatchHandler @ 0081d47c */
    FUN_012a0ee8();
  }
  else {
    uVar2 = *(undefined8 *)((long)alStack_88 + *(long *)(local_90 + -0x18));
    lVar5 = *(long *)((long)alStack_88 + *(long *)(local_90 + -0x18) + 0x10);
    in_x8[6] = &DAT_013a97e0;
    in_x8[7] = uVar2;
    in_x8[9] = lVar5;
    if (lVar5 != 0) {
      *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
    }
    in_x8[8] = &PTR_FUN_013a97c0;
    in_x8[5] = &PTR_LAB_013af360;
    in_x8[6] = &PTR_LAB_013af388;
                    /* try { // try from 0081d3b4 to 0081d3cb has its CatchHandler @ 0081d490 */
    FUN_012a0f98();
  }
  *in_x8 = &PTR_LAB_013af1f0;
  in_x8[5] = &PTR_LAB_013af220;
  in_x8[6] = &PTR_LAB_013af248;
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

