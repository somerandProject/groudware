// rea decompile_all
// name: FUN_00d481a0
// address: 0xd481a0
// body: available
// range: 0xd481a0-0xd48577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d481a0(long param_1)

{
  ulong uVar1;
  long lVar2;
  long local_b0;
  undefined8 local_a8;
  int local_a0;
  short sStack_9c;
  short sStack_9a;
  short sStack_98;
  short sStack_96;
  short sStack_94;
  short sStack_92;
  short sStack_90;
  short sStack_8e;
  undefined2 uStack_8c;
  undefined1 *local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  int local_68;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  short sStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  undefined2 uStack_54;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  if ((*(long *)(param_1 + 0x130) != 0) && (*(long *)(param_1 + 0xd8) != 0)) {
    local_b0 = (long)&local_a8 + 4;
    local_a0 = 0;
    uStack_8c = 0;
    local_a8 = 0;
    local_88 = (undefined1 *)((long)&uStack_80 + 4);
    local_68 = 0;
    uStack_54 = 0;
    uStack_80 = 0;
    local_78 = (long)&local_70 + 4;
    sStack_94 = 0;
    sStack_92 = 0;
    sStack_90 = 0;
    sStack_8e = 0;
    sStack_9c = 0;
    sStack_9a = 0;
    sStack_98 = 0;
    sStack_96 = 0;
    local_70 = 0;
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    uStack_48 = 0;
    sStack_64 = sStack_9c;
    sStack_62 = sStack_9a;
    sStack_60 = sStack_98;
    sStack_5e = sStack_96;
    sStack_5c = sStack_94;
    sStack_5a = sStack_92;
    sStack_58 = sStack_90;
    sStack_56 = sStack_8e;
                    /* try { // try from 00d48218 to 00d4821f has its CatchHandler @ 00d48578 */
    FUN_00d83c2c(*(long *)(param_1 + 0x130) + 8,&local_b0);
    uVar1 = FUN_009fa6cc(*(long *)(param_1 + 0x130) + 0x1138,&local_b0);
    if ((((uVar1 & 1) == 0) &&
        (((((((int)local_a8 != 0 || local_a0 != 0 || (sStack_9c != 0)) || (sStack_9a != 0)) ||
           ((sStack_98 != 0 || (sStack_96 != 0)))) ||
          ((sStack_94 != 0 || ((sStack_92 != 0 || (sStack_90 != 0)))))) || (sStack_8e != 0)))) ||
       ((uVar1 = FUN_009fa6cc(*(long *)(param_1 + 0x130) + 0x1170,&local_78), (uVar1 & 1) == 0 &&
        ((((((int)local_70 != 0 || local_68 != 0 || (sStack_64 != 0)) || (sStack_62 != 0)) ||
          (((sStack_60 != 0 || (sStack_5e != 0)) ||
           ((sStack_5c != 0 || ((sStack_5a != 0 || (sStack_58 != 0)))))))) || (sStack_56 != 0))))))
    {
      if (((((int)local_a8 != 0 || local_a0 != 0) || (sStack_9c != 0)) || (sStack_9a != 0)) ||
         (((sStack_98 != 0 || (sStack_96 != 0)) ||
          (((sStack_94 != 0 || ((sStack_92 != 0 || (sStack_90 != 0)))) || (sStack_8e != 0)))))) {
        lVar2 = *(long *)(param_1 + 0x130);
                    /* try { // try from 00d48414 to 00d48537 has its CatchHandler @ 00d4857c */
        FUN_0121cbc8(lVar2 + 0x1138,&local_b0,0,0x7fffffff);
        *(ulong *)(lVar2 + 0x1150) =
             CONCAT26(sStack_92,CONCAT24(sStack_94,CONCAT22(sStack_96,sStack_98)));
        *(ulong *)(lVar2 + 0x1148) = CONCAT26(sStack_9a,CONCAT24(sStack_9c,local_a0));
        *(ulong *)(lVar2 + 0x1156) =
             CONCAT26(uStack_8c,CONCAT24(sStack_8e,CONCAT22(sStack_90,sStack_92)));
        FUN_0121cbc8(lVar2 + 0x1160,&local_88,0,0x7fffffff);
      }
      if (((((((int)local_70 != 0 || local_68 != 0) || (sStack_64 != 0)) || (sStack_62 != 0)) ||
           ((sStack_60 != 0 || (sStack_5e != 0)))) ||
          ((sStack_5c != 0 || ((sStack_5a != 0 || (sStack_58 != 0)))))) || (sStack_56 != 0)) {
        lVar2 = *(long *)(param_1 + 0x130);
        FUN_0121cbc8(lVar2 + 0x1170,&local_78,0,0x7fffffff);
        *(ulong *)(lVar2 + 0x118e) =
             CONCAT26(uStack_54,CONCAT24(sStack_56,CONCAT22(sStack_58,sStack_5a)));
        *(ulong *)(lVar2 + 0x1188) =
             CONCAT26(sStack_5a,CONCAT24(sStack_5c,CONCAT22(sStack_5e,sStack_60)));
        *(ulong *)(lVar2 + 0x1180) = CONCAT26(sStack_62,CONCAT24(sStack_64,local_68));
        FUN_0121cbc8(lVar2 + 0x1198,&local_50,0,0x7fffffff);
      }
      FUN_00d43dc4(param_1,*(undefined8 *)(param_1 + 0x130));
    }
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(&local_78);
    FUN_0121c4d4(&local_88);
    FUN_0121c4d4(&local_b0);
  }
  return;
}

