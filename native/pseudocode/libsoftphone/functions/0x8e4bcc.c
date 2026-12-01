// rea decompile_all
// name: UrlCommand::Processor::handle
// address: 0x8e4bcc
// body: available
// range: 0x8e4bcc-0x8e4f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UrlCommand::Processor::handle(ali::array_const_ref<char>) */

undefined8 __thiscall UrlCommand::Processor::handle(Processor *this,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined1 local_198;
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  string asStack_178 [16];
  undefined4 *local_168;
  undefined4 local_160;
  URIComponents aUStack_158 [8];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  URIParser aUStack_120 [8];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined **local_c0;
  Processor *pPStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  undefined ***local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  iVar1 = *(int *)(param_2 + 1);
  plVar6 = (long *)*param_2;
  if (iVar1 == 0x13) {
    if ((*plVar6 == 0x6f697369766f7270 && plVar6[1] == 0x6470752d676e696e) &&
        *(long *)((long)plVar6 + 0xb) == 0x6574616470752d67) {
      local_98 = &local_c0;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a1 = 0;
      uStack_a0 = 0;
      local_c0 = &PTR_LAB_013cba38;
                    /* try { // try from 008e4cf8 to 008e4cff has its CatchHandler @ 008e4f78 */
      pPStack_b8 = this;
      (**(code **)(*DAT_014693a0 + 0x330))(DAT_014693a0,&local_c0);
      if (local_98 == (undefined ***)0x0) {
        return 1;
      }
                    /* try { // try from 008e4d10 to 008e4d17 has its CatchHandler @ 008e4f58 */
      (*(code *)(*local_98)[3])(local_98,&local_c0);
      return 1;
    }
  }
  else if (iVar1 == 0xe) {
    if (*plVar6 == 0x2d65636e616c6162 && *(long *)((long)plVar6 + 6) == 0x6574616470752d65) {
      lVar3 = DAT_014693a0[0xfc];
      puVar4 = (undefined8 *)FUN_009ccf00(DAT_014693a0[0x25]);
      puVar7 = (undefined4 *)*puVar4;
      local_90 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_90 = puVar7;
      }
      local_88 = puVar7[-1];
      FUN_00ae0700(lVar3,&local_90);
      return 1;
    }
    if (*plVar6 == 0x2d766f7270747865 && *(long *)((long)plVar6 + 6) == 0x6574616470752d76) {
      triggerExternalProvisioning();
      return 1;
    }
  }
  else if (iVar1 < 8) {
    return 0;
  }
  if (*plVar6 != 0x6261742d776f6873) {
    return 0;
  }
  WebServer::URIParser::URIParser(aUStack_120);
  local_80 = (undefined *)*param_2;
  uStack_78._0_4_ = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 008e4d68 to 008e4d73 has its CatchHandler @ 008e4fb0 */
  FUN_0121c414(&local_1a8,&local_80);
                    /* try { // try from 008e4d74 to 008e4d83 has its CatchHandler @ 008e4fa0 */
  WebServer::URIParser::parse((string *)aUStack_120);
  FUN_0121c4d4(&local_1a8);
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
  local_80 = &DAT_0027e444;
                    /* try { // try from 008e4da0 to 008e4dab has its CatchHandler @ 008e4f98 */
  FUN_0121c414(&local_1a8,&local_80);
                    /* try { // try from 008e4dac to 008e4db7 has its CatchHandler @ 008e4f8c */
  lVar3 = WebServer::URIComponents::param(aUStack_158,(string *)&local_1a8);
  iVar1 = *(int *)(lVar3 + 8);
  FUN_0121c4d4(&local_1a8);
  if (iVar1 != 0) {
    local_80 = &DAT_0027e444;
    uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 008e4dd4 to 008e4ddf has its CatchHandler @ 008e4f74 */
    FUN_0121c414(asStack_178,&local_80);
                    /* try { // try from 008e4de0 to 008e4deb has its CatchHandler @ 008e4f6c */
    puVar4 = (undefined8 *)WebServer::URIComponents::param(aUStack_158,asStack_178);
    puVar7 = (undefined4 *)*puVar4;
    local_1a8 = 0;
    uVar2 = *(undefined4 *)(puVar4 + 1);
    local_1a0 = 0;
    local_198 = 0;
                    /* try { // try from 008e4e00 to 008e4e07 has its CatchHandler @ 008e4f68 */
    puVar4 = (undefined8 *)FUN_01223c54(&local_1a8);
    uStack_188 = puVar4[1];
    local_190 = (undefined *)*puVar4;
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_180 = puVar4[2];
    local_60 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      local_60 = puVar7;
    }
    uStack_48 = 0;
                    /* try { // try from 008e4e44 to 008e4e67 has its CatchHandler @ 008e4fb8 */
    local_80 = local_190;
    uStack_78 = uStack_188;
    local_70 = local_180;
    local_58 = uVar2;
    uVar5 = FUN_01223d98(&local_50,&local_60,&local_80);
    FUN_0121c350(&local_168,uVar5,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(asStack_178);
    local_1b8 = &DAT_002bc31a;
    if (local_168 != (undefined4 *)0x0) {
      local_1b8 = local_168;
    }
    local_1b0 = local_160;
                    /* try { // try from 008e4e9c to 008e4ea3 has its CatchHandler @ 008e4f5c */
    (**(code **)(**(long **)(this + 8) + 0x10))(*(long **)(this + 8),&local_1b8);
    FUN_0121c4d4(&local_168);
  }
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_008bf8bc(auStack_150);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_108);
  FUN_008bf8bc(auStack_118);
  return 1;
}

