// rea decompile_all
// name: cz::acrobits::util::SipLogPrefill::getSipLogPrefillNative
// address: 0x81bf30
// body: available
// range: 0x81bf30-0x81c353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::util::SipLogPrefill::getSipLogPrefillNative() */

void __thiscall cz::acrobits::util::SipLogPrefill::getSipLogPrefillNative(SipLogPrefill *this)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  SipLogPrefill *in_x8;
  undefined4 *puVar5;
  void *pvVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  char *local_150;
  undefined4 local_148;
  string asStack_140 [16];
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined1 local_108;
  undefined *local_100;
  undefined *puStack_f8;
  undefined4 local_f0;
  undefined **local_e8;
  ulong local_e0;
  long local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined4 local_a8;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  string asStack_60 [16];
  undefined **local_50;
  undefined4 local_48;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x7968) + 0x18))
            (&local_e8,*(long *)(DAT_014693a0 + 0x130) + 0x7968);
  local_b0 = local_e8;
  local_a8 = (undefined4)local_e0;
  local_e8 = (undefined **)0x0;
  local_e0 = local_e0 & 0xffffffff00000000;
  FUN_0121c414(asStack_60,&local_b0);
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  local_80 = "siplogEmailTemplate.xml";
  local_78 = 0x17;
                    /* try { // try from 0081bfc0 to 0081bfcb has its CatchHandler @ 0081c3d4 */
  uVar2 = FUN_00c5b7a8(&local_80,&local_70);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 0081c2d8 to 0081c2e3 has its CatchHandler @ 0081c3bc */
    SipLogPrefill(in_x8,asStack_60);
  }
  else {
                    /* try { // try from 0081bfd0 to 0081bfd7 has its CatchHandler @ 0081c3d0 */
    FUN_0122c3b8(&local_b0);
    local_c0 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_c0 = local_70;
    }
    local_b8 = local_68;
                    /* try { // try from 0081bff8 to 0081c007 has its CatchHandler @ 0081c3c0 */
    uVar2 = FUN_01229028(&local_b0,&local_c0,0);
    if ((uVar2 & 1) == 0) {
      *(undefined1 **)(in_x8 + 0x10) = theClass;
      *(undefined ***)(in_x8 + 0x18) = &PTR_FUN_013a97c0;
      *(undefined8 *)(in_x8 + 0x20) = 0;
      local_e8 = &PTR_FUN_013a97c0;
      local_e0 = 0;
      FUN_0126cb58(&local_e8);
      *(undefined ***)in_x8 = &PTR_LAB_013c1da0;
      *(undefined ***)(in_x8 + 8) = &PTR_LAB_013c1dc8;
    }
    else {
      local_108 = 0;
      local_f0 = 4;
      local_110 = &DAT_003217e4;
      local_100 = &DAT_003217e4;
      puStack_f8 = &DAT_002a1d07;
                    /* try { // try from 0081c034 to 0081c047 has its CatchHandler @ 0081c3ac */
      FUN_00c338fc(&local_e8,&local_b0,&puStack_f8,&local_110);
      local_50 = (undefined **)&DAT_002bc31a;
      if (local_e8 != (undefined **)0x0) {
        local_50 = local_e8;
      }
      local_48 = *(undefined4 *)((long)local_e8 + -4);
                    /* try { // try from 0081c060 to 0081c06b has its CatchHandler @ 0081c39c */
      FUN_0121c414(&local_d0,&local_50);
      if (*(int *)(local_d8 + -4) != 0) {
        pvVar6 = (void *)(local_d8 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
      if (*(int *)((long)local_e8 + -4) != 0) {
        ppuVar7 = local_e8 + -1;
        iVar1 = FUN_013a0a00(0xffffffff,ppuVar7);
        if (iVar1 == 1) {
          operator_delete__(ppuVar7);
        }
      }
      if (*(int *)(local_100 + -4) != 0) {
        puVar8 = local_100 + -8;
        iVar1 = FUN_013a0a00(0xffffffff,puVar8);
        if (iVar1 == 1) {
          operator_delete__(puVar8);
        }
      }
      if (*(int *)(local_110 + -4) != 0) {
        puVar8 = local_110 + -8;
        iVar1 = FUN_013a0a00(0xffffffff,puVar8);
        if (iVar1 == 1) {
          operator_delete__(puVar8);
        }
      }
                    /* try { // try from 0081c124 to 0081c127 has its CatchHandler @ 0081c38c */
      puVar3 = (undefined8 *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128));
      puVar5 = (undefined4 *)*puVar3;
      local_120 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_120 = puVar5;
      }
      local_118 = puVar5[-1];
                    /* try { // try from 0081c148 to 0081c14f has its CatchHandler @ 0081c388 */
      uVar4 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_120);
      local_130 = &DAT_002bc31a;
      if (local_d0 != (undefined4 *)0x0) {
        local_130 = local_d0;
      }
      local_128 = local_c8;
                    /* try { // try from 0081c170 to 0081c187 has its CatchHandler @ 0081c384 */
      FUN_00bb0fc4(&local_e8,DAT_014693a0,0,1,&local_130,uVar4,0);
      FUN_0121cd54(&local_d0,&local_e8,0,0x7fffffff);
      FUN_0121c4d4(&local_e8);
      local_108 = 0;
      local_148 = 7;
      local_150 = "subject";
      local_110 = &DAT_003217e4;
      local_100 = &DAT_003217e4;
                    /* try { // try from 0081c1c8 to 0081c1db has its CatchHandler @ 0081c374 */
      FUN_00c338fc(&local_e8,&local_b0,&local_150,&local_110);
      local_50 = (undefined **)&DAT_002bc31a;
      if (local_e8 != (undefined **)0x0) {
        local_50 = local_e8;
      }
      local_48 = *(undefined4 *)((long)local_e8 + -4);
                    /* try { // try from 0081c1f4 to 0081c1ff has its CatchHandler @ 0081c364 */
      FUN_0121c414(asStack_140,&local_50);
      if (*(int *)(local_d8 + -4) != 0) {
        iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_d8 + -8));
        if (iVar1 == 1) {
          operator_delete__((void *)(local_d8 + -8));
        }
      }
      if (*(int *)((long)local_e8 + -4) != 0) {
        ppuVar7 = local_e8 + -1;
        iVar1 = FUN_013a0a00(0xffffffff,ppuVar7);
        if (iVar1 == 1) {
          operator_delete__(ppuVar7);
        }
      }
      if (*(int *)(local_100 + -4) != 0) {
        puVar8 = local_100 + -8;
        iVar1 = FUN_013a0a00(0xffffffff,puVar8);
        if (iVar1 == 1) {
          operator_delete__(puVar8);
        }
      }
      if (*(int *)(local_110 + -4) != 0) {
        puVar8 = local_110 + -8;
        iVar1 = FUN_013a0a00(0xffffffff,puVar8);
        if (iVar1 == 1) {
          operator_delete__(puVar8);
        }
      }
                    /* try { // try from 0081c2b0 to 0081c2c3 has its CatchHandler @ 0081c354 */
      SipLogPrefill(in_x8,asStack_60,asStack_140,(string *)&local_d0);
      FUN_0121c4d4(asStack_140);
      FUN_0121c4d4(&local_d0);
    }
    FUN_0122c6f4(&local_b0);
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(asStack_60);
  return;
}

