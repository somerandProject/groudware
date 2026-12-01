// rea decompile_all
// name: FUN_0097081c
// address: 0x97081c
// body: available
// range: 0x97081c-0x970a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097081c(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 local_c0 [16];
  char *local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  char local_89;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_2 + 0x43) == '\0') {
    *(undefined8 *)((long)param_1 + 7) = 0;
    *param_1 = 0;
  }
  else {
    uStack_68 = 0xd;
    local_70 = "contentLength";
    iVar5 = FUN_006b734c(param_2 + 0x18,&local_70);
    if (iVar5 == *(int *)(param_2 + 0x20)) {
      uStack_48 = 0xb;
      local_50 = "contentPath";
      FUN_0096fb6c(&local_b0,param_2,&local_50);
      if (local_89 == '\0') {
        local_60 = (char *)((long)&local_58 + 4);
        local_58 = 0;
                    /* try { // try from 009708b4 to 009708bf has its CatchHandler @ 00970a60 */
        FUN_010816cc(&local_b0,&local_60,local_98);
        local_50 = "";
        if (local_60 != (char *)0x0) {
          local_50 = local_60;
        }
        uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 009708e0 to 009708e7 has its CatchHandler @ 00970a5c */
        auVar8 = FUN_012348ec(&local_50);
        FUN_0121c4d4(&local_60);
        local_c0 = auVar8;
        if (auVar8._0_4_ == 0) {
                    /* try { // try from 00970900 to 00970907 has its CatchHandler @ 00970a54 */
          uVar6 = FUN_010817e0(local_c0);
          cVar3 = *(char *)(param_2 + 0x43);
          *(undefined8 *)(param_2 + 0x3bU & 0xfffffffffffffff8) = uVar6;
          if (cVar3 != '\0') {
            *(undefined1 *)(param_2 + 0x43) = 0;
          }
        }
        if (local_89 == '\0') {
          FUN_006c5e58(auStack_a0);
          FUN_0121c4d4(&local_b0);
        }
      }
    }
    else {
      uStack_78 = 0xd;
      local_80 = "contentLength";
      iVar5 = FUN_006b734c(param_2 + 0x18,&local_80);
      bVar4 = iVar5 != *(int *)(param_2 + 0x20);
      lVar1 = 0;
      if (bVar4) {
        lVar1 = *(long *)(param_2 + 0x18) + (long)iVar5 * 0x28 + 0x10;
      }
      puVar2 = &DAT_0145a308;
      if (bVar4) {
        puVar2 = (undefined8 *)(lVar1 + 8);
      }
      local_60 = (char *)0x0;
      local_b0 = "";
      if ((char *)*puVar2 != (char *)0x0) {
        local_b0 = (char *)*puVar2;
      }
      uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(puVar2 + 1));
      uStack_a8 = uStack_48;
      local_50 = local_b0;
      uVar7 = FUN_01051e1c(&local_60,0x8000000000000000,0x7fffffffffffffff,&local_b0,&local_50);
      if ((((uVar7 & 1) != 0) && ((int)uStack_48 == 0)) &&
         (cVar3 = *(char *)(param_2 + 0x43),
         *(char **)(param_2 + 0x3bU & 0xfffffffffffffff8) = local_60, cVar3 != '\0')) {
        *(undefined1 *)(param_2 + 0x43) = 0;
        *param_1 = 0;
        *(undefined8 *)((long)param_1 + 7) = 0;
        *(undefined1 *)((long)param_1 + 0xf) = 1;
        goto LAB_009709f0;
      }
    }
    cVar3 = *(char *)(param_2 + 0x43);
    *param_1 = 0;
    *(undefined8 *)((long)param_1 + 7) = 0;
    *(undefined1 *)((long)param_1 + 0xf) = 1;
    if (cVar3 != '\0') {
      return;
    }
  }
LAB_009709f0:
  *(undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8) =
       *(undefined8 *)(param_2 + 0x3bU & 0xfffffffffffffff8);
  *(undefined1 *)((long)param_1 + 0xf) = 0;
  return;
}

