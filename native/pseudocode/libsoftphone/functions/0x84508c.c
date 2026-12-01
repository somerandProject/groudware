// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::updateAccount
// address: 0x84508c
// body: available
// range: 0x84508c-0x8453ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::updateAccount(ali::string,
   java::lang::Array<cz::acrobits::softphone::chime::data::FieldChange> const&, long,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::updateAccount
          (undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined **local_1b0;
  long local_1a8;
  code *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined **local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined **local_128;
  long local_120;
  code *local_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined **local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined **local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  long local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  Holder aHStack_b0 [16];
  undefined **local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  code *local_78;
  undefined8 uStack_70;
  
  uVar8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  lVar7 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (lVar7 != 0) {
    *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  }
  local_f8 = (undefined **)0x0;
  local_f0 = 0;
  local_c0 = callback::MeetingHandlerCallback::onUpdateAccount;
  uStack_b8 = 0;
  local_e8 = &PTR_LAB_013c3310;
  local_e0 = &PTR_LAB_013c3338;
  local_d0 = &PTR_FUN_013a97c0;
  local_d8 = uVar8;
  local_c8 = lVar7;
                    /* try { // try from 00845118 to 0084511f has its CatchHandler @ 008454b8 */
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_138 = *(undefined ***)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_138 == (undefined **)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)((long)local_138 + 8);
    *(int *)((long)local_138 + 4) = *(int *)((long)local_138 + 4) + 1;
  }
  local_140 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00845170 to 00845173 has its CatchHandler @ 008454a8 */
  iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar5);
  FUN_0126cb58(&local_140);
  if (iVar1 != 0) {
    iVar6 = 0;
    do {
                    /* try { // try from 008451a4 to 008451b3 has its CatchHandler @ 00845500 */
      FUN_00852644(aHStack_b0,param_3,iVar6);
                    /* try { // try from 008451b4 to 008451bf has its CatchHandler @ 008454f0 */
      data::FieldChange::FieldChange((FieldChange *)&local_140,aHStack_b0);
      FUN_0126cb58(aHStack_b0);
                    /* try { // try from 008451c8 to 008451d3 has its CatchHandler @ 008454d0 */
      data::FieldChange::toShared();
      if ((int)local_f0 < local_f0._4_4_) {
                    /* try { // try from 008451e0 to 0084520b has its CatchHandler @ 008454c0 */
        FUN_00852768(&local_f8,iVar6,0,&local_a0);
      }
      else {
        FUN_008529f0(&local_f8,iVar6,0,&local_a0);
      }
                    /* try { // try from 0084520c to 00845213 has its CatchHandler @ 008454bc */
      FUN_01096c14(&local_90);
      FUN_0121c4d4(&local_a0);
      local_118 = (code *)&DAT_013a97e0;
      FUN_0126cb58(auStack_108);
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  uVar5 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
                    /* try { // try from 00845244 to 00845257 has its CatchHandler @ 008454a4 */
  FUN_0121c350(auStack_150,param_2,0,0x7fffffff);
  local_160 = 0;
  uStack_158 = 0;
  local_140 = local_f8;
  local_138 = (undefined **)CONCAT44(local_138._4_4_,(int)local_f0);
                    /* try { // try from 0084526c to 00845277 has its CatchHandler @ 00845458 */
  FUN_00852c8c(&local_160,&local_140);
  if (lVar7 != 0) {
    *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  }
  local_1a0 = callback::MeetingHandlerCallback::onUpdateAccount;
  uStack_198 = 0;
  local_168 = (long *)0x0;
  local_1b0 = &PTR_FUN_013a97c0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_171 = 0;
  uStack_170 = 0;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  }
  local_a0 = &PTR_LAB_013c3310;
  local_98 = &PTR_LAB_013c3338;
  local_88 = &PTR_FUN_013a97c0;
  local_78 = callback::MeetingHandlerCallback::onUpdateAccount;
  uStack_70 = 0;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  }
  local_118 = callback::MeetingHandlerCallback::onUpdateAccount;
  uStack_110 = 0;
  local_140 = &PTR_LAB_013c3310;
  local_138 = &PTR_LAB_013c3338;
  local_128 = &PTR_FUN_013a97c0;
                    /* try { // try from 0084531c to 00845327 has its CatchHandler @ 00845404 */
  local_1a8 = lVar7;
  local_130 = uVar8;
  local_120 = lVar7;
  local_90 = uVar8;
  local_80 = lVar7;
  local_168 = (long *)FUN_0085456c(&local_140);
  local_138 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_128);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 00845358 to 0084536f has its CatchHandler @ 008453f4 */
  uVar2 = FUN_0093a268(uVar5,auStack_150,&local_160,param_4,&local_190);
  if (local_168 != (long *)0x0) {
                    /* try { // try from 00845384 to 0084538b has its CatchHandler @ 008453f0 */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
  FUN_0126cb58(&local_1b0);
  FUN_00852bdc(&local_160);
  FUN_0121c4d4(auStack_150);
  FUN_00852bdc(&local_f8);
  local_e0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d0);
  return uVar2;
}

