// rea decompile_all
// name: FUN_00eb13ac
// address: 0xeb13ac
// body: available
// range: 0xeb13ac-0xeb1973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb17c8) */
/* WARNING: Removing unreachable block (ram,0x00eb17e0) */

void FUN_00eb13ac(long param_1,undefined8 *param_2,long param_3)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long *local_138;
  long *local_130;
  undefined4 *local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar3 = FUN_00ea052c((long *)(param_1 + 0x40));
  if (iVar3 == *(int *)(param_1 + 0x48)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar3 * 0x18 + 0x10);
  }
  plVar6 = (long *)(param_1 + 0x60);
  iVar3 = FUN_00ebe974(plVar6,param_2);
  if ((iVar3 == *(int *)(param_1 + 0x68)) || (*(long *)(*plVar6 + (long)iVar3 * 0x18 + 0x10) == 0))
  {
    lVar7 = *(long *)(param_1 + 8);
    uVar9 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x4400000032,
                 lVar7 + 0x80,0,uVar9);
    if (local_110 != (char *)0x0) {
      uStack_78 = *(undefined4 *)(param_2 + 1);
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*param_2;
      }
      local_70 = "Session Id";
      uStack_68 = 10;
                    /* try { // try from 00eb14cc to 00eb15ff has its CatchHandler @ 00eb1afc */
      FUN_009bfeac(&local_110,&local_70,&local_80);
      pcVar1 = local_110;
      local_70 = (char *)0x0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      uStack_68 = 0;
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      pcVar1 = pcVar1 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x1d;
      local_b0 = "Xmpp::Jingle::sessionInitiate";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
      pcVar1 = local_110;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      pcVar1 = pcVar1 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x19;
      local_b0 = "\nOur offer in SDP format:";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
                    /* try { // try from 00eb1604 to 00eb160b has its CatchHandler @ 00eb19d0 */
      FUN_01211ea4(&local_120,param_3 + 0x30);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00eb1634 to 00eb169b has its CatchHandler @ 00eb1ae4 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      pcVar1 = local_110 + 0x60;
      local_a0 = local_70;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "";
      if (local_120 != (char *)0x0) {
        local_b0 = local_120;
      }
      local_a8 = local_118;
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
      FUN_0121c4d4(&local_120);
    }
    FUN_0109275c(&local_110);
    uVar9 = *(undefined8 *)(param_1 + 8);
    puVar4 = operator_new(0x1a8);
                    /* try { // try from 00eb16bc to 00eb16cb has its CatchHandler @ 00eb1ab4 */
    FUN_00ecb60c(puVar4,uVar9,param_2,1);
    local_80 = puVar4;
                    /* try { // try from 00eb16d4 to 00eb170b has its CatchHandler @ 00eb1af4 */
    FUN_0121cbc8(puVar4 + 10,param_3,0,0x7fffffff);
    FUN_0121cbc8(puVar4 + 0xe,param_3 + 0x10,0,0x7fffffff);
    FUN_0121cbc8(puVar4 + 0x12,param_3 + 0x20,0,0x7fffffff);
    local_108 = 0x10;
    local_110 = "session-initiate";
                    /* try { // try from 00eb1720 to 00eb172b has its CatchHandler @ 00eb1aac */
    FUN_0121c414(&local_70,&local_110);
                    /* try { // try from 00eb172c to 00eb173b has its CatchHandler @ 00eb1a9c */
    FUN_00eb1b10(&local_90,puVar4,&local_70);
    FUN_0121c4d4(&local_70);
    puVar2 = local_90;
                    /* try { // try from 00eb1754 to 00eb175b has its CatchHandler @ 00eb1a98 */
    FUN_00e9548c(&local_70,*(long *)(param_1 + 8) + 0x4e0,*(long *)(param_1 + 8) + 0x500);
                    /* try { // try from 00eb175c to 00eb1763 has its CatchHandler @ 00eb1a88 */
    uVar9 = FUN_0121b69c(&local_70);
    local_108 = 9;
    local_110 = "initiator";
                    /* try { // try from 00eb1780 to 00eb1787 has its CatchHandler @ 00eb1a58 */
    lVar7 = FUN_008ad5b4(puVar2 + 0x20,&local_110);
    lVar8 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar9;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar10 = (void *)(lVar8 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar3 == 1) {
        operator_delete__(pvVar10);
      }
    }
    FUN_0121c4d4(&local_70);
    puVar4 = local_80;
                    /* try { // try from 00eb1808 to 00eb181f has its CatchHandler @ 00eb1ac8 */
    FUN_00eb1ee4(local_90,param_3 + 0x30,local_80 + 4,0,0,*(undefined8 *)(param_1 + 8));
    FUN_00eb2900(puVar4 + 0x22,local_90);
    local_80 = (undefined4 *)0x0;
    local_128 = puVar4;
                    /* try { // try from 00eb1828 to 00eb1837 has its CatchHandler @ 00eb1a48 */
    FUN_00eb2ad0(plVar6,param_2,&local_128);
    puVar4 = local_128;
    if (local_128 != (undefined4 *)0x0) {
      FUN_00ecbfec(local_128);
      operator_delete(puVar4);
    }
    local_128 = (undefined4 *)0xffffffffffffffff;
                    /* try { // try from 00eb185c to 00eb185f has its CatchHandler @ 00eb1a44 */
    uVar5 = FUN_00eb2d1c(local_90);
    uVar9 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb1868 to 00eb186f has its CatchHandler @ 00eb1a40 */
    plVar6 = operator_new(0x38);
    puVar2 = local_90;
    local_90 = (undefined *)0x0;
                    /* try { // try from 00eb187c to 00eb1883 has its CatchHandler @ 00eb1a1c */
    FUN_00eafa28(plVar6,0);
    *plVar6 = (long)&PTR_LAB_013e9f18;
                    /* try { // try from 00eb1894 to 00eb18a3 has its CatchHandler @ 00eb19fc */
    FUN_0121c350(plVar6 + 4,param_2,0,0x7fffffff);
    plVar6[6] = (long)puVar2;
                    /* try { // try from 00eb18ac to 00eb18b7 has its CatchHandler @ 00eb19d4 */
    local_130 = plVar6;
    FUN_00e983e0(uVar9,&local_130);
    if (local_130 != (long *)0x0) {
      (**(code **)(*local_130 + 8))();
    }
    local_130 = (long *)0xffffffffffffffff;
    if ((uVar5 & 1) != 0) {
      uVar9 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb18dc to 00eb18e3 has its CatchHandler @ 00eb19cc */
      plVar6 = operator_new(0x30);
                    /* try { // try from 00eb18e8 to 00eb18ef has its CatchHandler @ 00eb19bc */
      FUN_00eafa28(plVar6,0);
      *plVar6 = (long)&PTR_FUN_013e9fa8;
                    /* try { // try from 00eb1900 to 00eb190f has its CatchHandler @ 00eb199c */
      FUN_0121c350(plVar6 + 4,param_2,0,0x7fffffff);
                    /* try { // try from 00eb1914 to 00eb191f has its CatchHandler @ 00eb1974 */
      local_138 = plVar6;
      FUN_00e983e0(uVar9,&local_138);
      if (local_138 != (long *)0x0) {
        (**(code **)(*local_138 + 8))();
      }
      local_138 = (long *)0xffffffffffffffff;
    }
    puVar2 = local_90;
    if (local_90 != (undefined *)0x0) {
      FUN_0122c6f4(local_90);
      operator_delete(puVar2);
    }
  }
  else {
    local_d8 = 0x29;
    local_e0 = "Session with the same sid already exists.";
    FUN_00e9d560(uVar9,&local_e0);
  }
  return;
}

