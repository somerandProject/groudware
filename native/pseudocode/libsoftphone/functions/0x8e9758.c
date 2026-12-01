// rea decompile_all
// name: Video::Playback::AndroidSession::onFrame
// address: 0x8e9758
// body: available
// range: 0x8e9758-0x8e9833 inclusive
// range: 0x8e98d0-0x8e9923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Playback::AndroidSession::onFrame(ali::array<ali::array_const_ptr<unsigned char>, 0>
   const&, int) */

undefined8 __thiscall
Video::Playback::AndroidSession::onFrame(AndroidSession *this,array *param_1,int param_2)

{
  int *piVar1;
  IncomingVideoDriver *this_00;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong __n;
  int iVar5;
  undefined8 *puVar6;
  long local_88 [2];
  undefined1 auStack_78 [8];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  this_00 = (IncomingVideoDriver *)(this + 8);
  iVar3 = cz::acrobits::libsoftphone::video::IncomingVideoDriver::dequeueBuffer(this_00,param_2);
  if (iVar3 != -2) {
    if (iVar3 == -1) {
      return 1;
    }
    if (-1 < iVar3) {
      cz::acrobits::libsoftphone::video::IncomingVideoDriver::getBuffer((int)this_00);
                    /* try { // try from 008e97bc to 008e97c7 has its CatchHandler @ 008e9928 */
      FUN_012d5d58(local_88,auStack_78);
      if (*(int *)(param_1 + 8) == 0) {
        iVar5 = 0;
      }
      else {
        puVar6 = *(undefined8 **)param_1;
        iVar5 = 0;
        puVar2 = puVar6 + (long)*(int *)(param_1 + 8) * 2;
        do {
          __n = (ulong)*(int *)(puVar6 + 1);
          if ((__n & 0xf) == 0 && __n >> 4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x008e9830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*(code *)((long)*(int *)(&DAT_002ce438 + (__n >> 4) * 4) + 0x8e9824))();
            return uVar4;
          }
          memmove((void *)(local_88[0] + iVar5),(void *)*puVar6,__n);
          piVar1 = (int *)(puVar6 + 1);
          puVar6 = puVar6 + 2;
          iVar5 = *piVar1 + iVar5;
        } while (puVar6 != puVar2);
      }
                    /* try { // try from 008e98d4 to 008e98e7 has its CatchHandler @ 008e9924 */
      cz::acrobits::libsoftphone::video::IncomingVideoDriver::queueBuffer
                (this_00,iVar3,iVar5,param_2);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
    }
  }
  return 0;
}

