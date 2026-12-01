// rea decompile_all
// name: cz::acrobits::softphone::message::MessageUtil::deleteMsgsOnServer
// address: 0x89ec30
// body: available
// range: 0x89ec30-0x89ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::MessageUtil::deleteMsgsOnServer(ali::string const&,
   java::lang::Array<cz::acrobits::softphone::message::data::MsgDeleteData> const&) */

void __thiscall
cz::acrobits::softphone::message::MessageUtil::deleteMsgsOnServer
          (MessageUtil *this,string *param_1,Array *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  long *local_110;
  undefined **local_108;
  long local_100;
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  long *local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  long local_98;
  undefined8 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  Holder aHStack_78 [24];
  
  local_88 = &DAT_002bc31a;
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    local_88 = *(undefined4 **)this;
  }
  local_80 = *(undefined4 *)(this + 8);
  plVar4 = (long *)FUN_00addf00(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_88);
  local_98 = 0;
  local_90 = 0;
                    /* try { // try from 0089ec98 to 0089ec9f has its CatchHandler @ 0089eec8 */
  lVar5 = FUN_012e19c8(1);
  plVar6 = *(long **)(lVar5 + 8);
  local_100 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  if (local_100 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(local_100 + 8);
    *(int *)(local_100 + 4) = *(int *)(local_100 + 4) + 1;
  }
  local_108 = &PTR_FUN_013aa8a8;
                    /* try { // try from 0089ecec to 0089ecef has its CatchHandler @ 0089eeb8 */
  iVar3 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar7);
  FUN_0126cb58(&local_108);
  if (iVar3 != 0) {
    iVar9 = 0;
    do {
                    /* try { // try from 0089ed40 to 0089ed4f has its CatchHandler @ 0089ef10 */
      FUN_008a5644(aHStack_78,param_1,iVar9);
                    /* try { // try from 0089ed50 to 0089ed5b has its CatchHandler @ 0089ef00 */
      data::MsgDeleteData::MsgDeleteData((MsgDeleteData *)&local_108,aHStack_78);
      FUN_0126cb58(aHStack_78);
                    /* try { // try from 0089ed64 to 0089ed6f has its CatchHandler @ 0089eee0 */
      data::MsgDeleteData::operator_cast_to_MsgDeleteData((MsgDeleteData *)&local_108);
      if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 0089ed80 to 0089ed8f has its CatchHandler @ 0089eed0 */
        FUN_008a5768(&local_98,(long)(int)local_90,0,&local_b0);
        plVar6 = local_b0;
        if (local_b0 != (long *)0x0) {
          if ((int)local_b0[0x14] - 1U < 2) {
                    /* try { // try from 0089ede8 to 0089edef has its CatchHandler @ 0089eecc */
            FUN_0096ea60(local_b0);
          }
          iVar1 = *(int *)((long)plVar6 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar6 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
      else {
        puVar8 = (undefined8 *)(local_98 + (long)(int)local_90 * 0x18);
        *puVar8 = local_b0;
        local_b0 = (long *)0x0;
        *(undefined1 *)(puVar8 + 2) = local_a0;
        puVar8[1] = local_a8;
        local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
      }
      local_d0 = &DAT_013a97e0;
      FUN_0126cb58(auStack_c0);
      iVar9 = iVar9 + 1;
    } while (iVar3 != iVar9);
  }
                    /* try { // try from 0089ee1c to 0089ee2b has its CatchHandler @ 0089eeb4 */
  (**(code **)(*plVar4 + 0x60))(&local_110,plVar4,&local_98);
                    /* try { // try from 0089ee2c to 0089ee37 has its CatchHandler @ 0089eea4 */
  FUN_006da0a0();
  if (local_110 != (long *)0x0) {
    if ((int)local_110[0x14] - 1U < 2) {
                    /* try { // try from 0089ee50 to 0089ee57 has its CatchHandler @ 0089eea0 */
      FUN_0096ea60(local_110);
    }
    iVar3 = *(int *)((long)local_110 + 0xa4);
    iVar9 = iVar3 + -1;
    *(int *)((long)local_110 + 0xa4) = iVar9;
    if (iVar9 == 0 || iVar3 < 1) {
      (**(code **)(*local_110 + 8))(local_110);
    }
  }
  FUN_008a5ae0(&local_98);
  return;
}

